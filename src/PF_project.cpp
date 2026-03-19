#include <iostream>
#include <string>
#include<fstream>
using namespace std;

string username, password;

void setIdPass();
void addItem();
bool verify();
void viewProducts();
void updateItem();
void removeItem();
void searchProduct();
void generateReports();
void loginPage();
void report();


const int maxProduct = 100;
int productID[maxProduct];
string productName[maxProduct];
double productPrice[maxProduct]; 
int stockQuantity[maxProduct];
int numberProduct=0;

void setIdPass() {
    cout<<"\n=====================================\n";
    cout<<"     Welcome to Inventory System     \n";
    cout<<"=====================================\n\n";
    cout<<"Enter Username: ";
    cin>>username;
    cout<<"Create a password: ";
    cin>>password;
    cout << "==== Account successfully created ====\n";
}
bool verify() {
    string vUsername, vPassword;
    cout<<"Username: ";
    cin>>vUsername;
    cout<<"Enter password: ";
    cin>>vPassword;
    if (vUsername==username && vPassword==password) {
        cout<<"Login Successful\n";
        return true;
    } else {
        cout << "Login failed\n";
        return false;
    }
}

void loginPage() {
    int choice;
    while(choice!=8) {
        
        cout << "\n=====================================\n";
        cout << "             MAIN MENU               \n";
        cout << "=====================================\n";
        cout << "\n1. Add Item\n";
        cout << "2. View Products\n";
        cout << "3. Update Item\n";
        cout << "4. Remove Item\n";
        cout << "5. Search Product\n";
        cout << "6. Generate reports\n";
        cout << "7. Print report\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: \n";
         
        cin >> choice;
		cout << "=====================================\n";
        switch (choice) {
            case 1:
                addItem();
                break;
            case 2:
            	viewProducts();
            	break;
            case 3:
                updateItem();
                break;
            case 4:
                removeItem();
                break;
            case 5:
                searchProduct();
                break;
            case 6:
                generateReports();
                break;
            case 7:
                report();
                break;
            case 8:
                cout << "Exiting...\n";
                exit(0);
            default:
                cout << "Invalid Input\n";
                break;
        }
    } 
}

void addItem() {
     
    cout << "\n=====================================\n";
    cout << "             ADD ITEM                \n";
    cout << "=====================================\n";
    char yn;

    for (int i = 0; i < maxProduct; i++) {
        cout << "Enter product ID: ";
        cin >> productID[i];
        cin.ignore();
        cout << "Enter product Name: ";
        getline(cin, productName[i]);
        cout << "Enter product price: ";
        cin >> productPrice[i];
        cout << "Enter stock quantity of the product: ";
        cin >> stockQuantity[i];
        numberProduct++;
        cout << "Do you want to add more items? (y/n): ";
        cin >> yn;
        if (yn == 'n' || yn == 'N') {
            break; 
        }
    }
}

void viewProducts(){
    
    cout << "\n=====================================\n";
    cout << "           VIEW PRODUCTS             \n";
    cout << "=====================================\n";
	if(numberProduct<=0)
	{
		cout<<"No Products found!\n";
		return;
	}
	else
	{
	
	cout << "ID\tName\tPrice\tStock Quantity" << endl;
     cout << "-------------------------------------\n";

	for(int i = 0; i < numberProduct; i++)
	{
		
		cout<<productID[i]<<"\t"<<productName[i]<<"\t"<<productPrice[i]<<"\t"<<stockQuantity[i]<<endl;
	}
   }
}

void updateItem() {
    
    cout << "\n=====================================\n";
    cout << "             UPDATE ITEM             \n";
    cout << "=====================================\n";
    int updatep, choice1;
    string newName;
    double newPrice;
    int newQuantity;
    bool productFound = false;
    if(numberProduct<=0)
	{
		cout<<"No Products found!\n";
		return;
	}
	else
	{
    
    cout << "Enter product ID to update: ";
    cin >> updatep;
    int index = -1;
    for (int i = 0; i < numberProduct; i++) {
        if (productID[i] == updatep) {
        	cout<<"Product Found!";
            index = i;
            productFound = true;
            break;
        }
    }

    if (!productFound) {
        cout << "Product not found :(\n";
        return;
    }

    do {
        cout << "\n1. Update Name\n";
        cout << "2. Update Price\n";
        cout << "3. Update Stock Quantity\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice1;

        switch (choice1) {
            case 1:
                cout << "Enter New Name: ";
                cin.ignore(); 
                getline(cin, newName);
                productName[index] = newName;
                cout << "Product name updated successfully!\n";
                break;
            case 2:
                cout << "Enter New Price: ";
                cin >> newPrice;
                productPrice[index] = newPrice;
                cout << "Product price updated successfully!\n";
                break;
            case 3:
                cout << "Enter New Stock Quantity: ";
                cin >> newQuantity;
                stockQuantity[index] = newQuantity;
                cout << "Product stock quantity updated successfully!\n";
                break;
            case 4:
                cout << "Exiting update menu...\n";
                return; 
            default:
                cout << "Invalid Input. Please try again.\n";
        }
    } while (true);
   }
}


void removeItem() {
  
    cout << "\n=====================================\n";
    cout << "             REMOVE ITEM             \n";
    cout << "=====================================\n";
    int delP;
    bool productFound = false;
    if(numberProduct<=0)
	{
		cout<<"No Products found!\n";
		return;
	}
	else
	{

    cout << "Enter Product ID: ";
    cin >> delP;

    int pos = -1; 
    for (int i = 0; i < numberProduct; i++) {
        if (productID[i] == delP) {
            pos = i;
            productFound = true;
            break; 
        }
    }

    if (!productFound) {
        cout << "Product not found :(\n";
        return;
    }
    for (int i = pos; i < numberProduct - 1; i++) {
        productID[i] = productID[i + 1];
        productName[i] = productName[i + 1];
        productPrice[i] = productPrice[i + 1];
        stockQuantity[i] = stockQuantity[i + 1];
    }

    numberProduct--; 
    cout << "Product is removed successfully.\n";
  }
}


void searchProduct() {
    
    cout << "\n=====================================\n";
    cout << "            SEARCH PRODUCT           \n";
    cout << "=====================================\n";
	int position,search;
	bool productFOUND = false;
	if(numberProduct<=0)
	{
		cout<<"No Products found!\n";
		return;
	}
	else
	{

    cout << "Enter Product ID: ";
    cin >> search;

    int pos = -1; 
    for (int i = 0; i < numberProduct; i++) {
        if (productID[i] == search) {
            position = i;
            productFOUND = true;
            break; 
        }
    }

    if (!productFOUND) {
        cout << "Product not found :(\n";
        return;
    }
    cout << "ID\tName\tPrice\tStock Quantity" << endl;
	cout<<productID[position]<<"\t"<<productName[position]<<"\t"<<productPrice[position]<<"\t"<<stockQuantity[position]<<endl;
   }

    
}

void generateReports() {
    
    cout << "\n=====================================\n";
    cout << "           GENERATE REPORTS          \n";
    cout << "=====================================\n";
	
	if(numberProduct<=0)
	{
		cout<<"No Products found!\n";
		return;
	}
	else
	{
	cout << "ID\tName\tPrice\tStock Quantity" << endl;
   for(int i=0; i<numberProduct; i++)
   {
	cout<<productID[i]<<"\t"<<productName[i]<<"\t"<<productPrice[i]<<"\t"<<stockQuantity[i]<<endl;
	}
    }
}
void report(){
		if(numberProduct<=0)
	{
		cout<<"No Products found!\n";
		return;
	}
	ofstream outFile;
	outFile.open("Report.txt");
	if(!outFile)
	{
		cout<<"File not found\n";
	}
	else
	{  
		outFile<<"====Product Report====\n";
		 outFile<< "ID\tName\tPrice\tStock Quantity" << endl;
		for (int i = 0; i < numberProduct; i++) {
			outFile<<productID[i]<<"\t"<<productName[i]<<"\t"<<productPrice[i]<<"\t"<<stockQuantity[i]<<endl;
		
			
		}
		outFile.close();
		
	}

	
	
}
int main() {
    setIdPass();
    while(!verify()){
        cout<<"You entered wrong credentials. Try again!!\n";
    }
    loginPage();
    addItem();
    viewProducts();
    updateItem();
    removeItem();
    searchProduct();
    generateReports();
    report();
    return 0;
}
