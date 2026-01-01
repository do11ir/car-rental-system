#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cstdlib>
using namespace std;

// Clear screen function (cross-platform)
void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

// Pause function to wait for user input
void pauseScreen() {
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}

struct Car {
    int id;
    string model;
    string color;
    string plate;
    int ownerId;
};

struct Owner {
    int id;
    string firstName;
    string lastName;
    string nationalId;
};

vector<Car> cars;
vector<Owner> owners;
int nextCarId = 1;
int nextOwnerId = 1;

// Load cars from file
void loadCars() {
    ifstream file("cars.txt");
    if (file.is_open()) {
        cars.clear();
        Car car;
        while (file >> car.id >> car.model >> car.color >> car.plate >> car.ownerId) {
            cars.push_back(car);
            if (car.id >= nextCarId) {
                nextCarId = car.id + 1;
            }
        }
        file.close();
    }
}

// Save cars to file
void saveCars() {
    ofstream file("cars.txt");
    for (int i = 0; i < cars.size(); i++) {
        file << cars[i].id << " " << cars[i].model << " " 
             << cars[i].color << " " << cars[i].plate << " " 
             << cars[i].ownerId << endl;
    }
    file.close();
}

// Load owners from file
void loadOwners() {
    ifstream file("owners.txt");
    if (file.is_open()) {
        owners.clear();
        Owner owner;
        while (file >> owner.id >> owner.firstName >> owner.lastName >> owner.nationalId) {
            owners.push_back(owner);
            if (owner.id >= nextOwnerId) {
                nextOwnerId = owner.id + 1;
            }
        }
        file.close();
    }
}

// Save owners to file
void saveOwners() {
    ofstream file("owners.txt");
    for (int i = 0; i < owners.size(); i++) {
        file << owners[i].id << " " << owners[i].firstName << " " 
             << owners[i].lastName << " " << owners[i].nationalId << endl;
    }
    file.close();
}

// 1. Add car
void addCar() {
    clearScreen();
    Car car;
    car.id = nextCarId++;
    
    cout << "\n=== Add New Car ===\n";
    cout << "\nCar Model: ";
    cin >> car.model;
    cout << "Color: ";
    cin >> car.color;
    cout << "Plate: ";
    cin >> car.plate;
    cout << "Owner ID: ";
    cin >> car.ownerId;
    
    cars.push_back(car);
    saveCars();
    cout << "\nCar added successfully! (ID: " << car.id << ")\n";
    pauseScreen();
}

// 2. Delete car
void deleteCar() {
    clearScreen();
    int id;
    cout << "\n=== Delete Car ===\n";
    cout << "\nCar ID to delete: ";
    cin >> id;
    
    for (int i = 0; i < cars.size(); i++) {
        if (cars[i].id == id) {
            cars.erase(cars.begin() + i);
            saveCars();
            cout << "\nCar deleted successfully!\n";
            pauseScreen();
            return;
        }
    }
    cout << "\nCar not found!\n";
    pauseScreen();
}

// 3. View car list
void viewCars() {
    clearScreen();
    cout << "\n=== Car List ===\n";
    
    if (cars.size() == 0) {
        cout << "\nNo cars registered!\n";
        pauseScreen();
        return;
    }
    
    cout << "\n";
    for (int i = 0; i < cars.size(); i++) {
        cout << "ID: " << cars[i].id 
             << " | Model: " << cars[i].model
             << " | Color: " << cars[i].color
             << " | Plate: " << cars[i].plate
             << " | Owner ID: " << cars[i].ownerId << endl;
    }
    pauseScreen();
}

// 4. Edit car
void editCar() {
    clearScreen();
    int id;
    cout << "\n=== Edit Car ===\n";
    cout << "\nCar ID to edit: ";
    cin >> id;
    
    for (int i = 0; i < cars.size(); i++) {
        if (cars[i].id == id) {
            cout << "New Model: ";
            cin >> cars[i].model;
            cout << "New Color: ";
            cin >> cars[i].color;
            cout << "New Plate: ";
            cin >> cars[i].plate;
            cout << "New Owner ID: ";
            cin >> cars[i].ownerId;
            
            saveCars();
            cout << "\nCar updated successfully!\n";
            pauseScreen();
            return;
        }
    }
    cout << "\nCar not found!\n";
    pauseScreen();
}

// 5. Add owner
void addOwner() {
    clearScreen();
    Owner owner;
    owner.id = nextOwnerId++;
    
    cout << "\n=== Add New Owner ===\n";
    cout << "\nFirst Name: ";
    cin >> owner.firstName;
    cout << "Last Name: ";
    cin >> owner.lastName;
    cout << "National ID: ";
    cin >> owner.nationalId;
    
    owners.push_back(owner);
    saveOwners();
    cout << "\nOwner added successfully! (ID: " << owner.id << ")\n";
    pauseScreen();
}

// 6. View owner list
void viewOwners() {
    clearScreen();
    cout << "\n=== Owner List ===\n";
    
    if (owners.size() == 0) {
        cout << "\nNo owners registered!\n";
        pauseScreen();
        return;
    }
    
    cout << "\n";
    for (int i = 0; i < owners.size(); i++) {
        cout << "ID: " << owners[i].id 
             << " | First Name: " << owners[i].firstName
             << " | Last Name: " << owners[i].lastName
             << " | National ID: " << owners[i].nationalId << endl;
    }
    pauseScreen();
}

// 7. Edit owner
void editOwner() {
    clearScreen();
    int id;
    cout << "\n=== Edit Owner ===\n";
    cout << "\nOwner ID to edit: ";
    cin >> id;
    
    for (int i = 0; i < owners.size(); i++) {
        if (owners[i].id == id) {
            cout << "New First Name: ";
            cin >> owners[i].firstName;
            cout << "New Last Name: ";
            cin >> owners[i].lastName;
            cout << "New National ID: ";
            cin >> owners[i].nationalId;
            
            saveOwners();
            cout << "\nOwner updated successfully!\n";
            pauseScreen();
            return;
        }
    }
    cout << "\nOwner not found!\n";
    pauseScreen();
}

void showMenu() {
    cout << "\n==============================\n";
    cout << "   Car Rental Agency\n";
    cout << "==============================\n";
    cout << "1. Add Car\n";
    cout << "2. Delete Car\n";
    cout << "3. View Car List\n";
    cout << "4. Edit Car\n";
    cout << "5. Add Owner\n";
    cout << "6. View Owner List\n";
    cout << "7. Edit Owner\n";
    cout << "0. Exit\n";
    cout << "==============================\n";
    cout << "Your choice: ";
}

int main() {
    loadCars();
    loadOwners();
    
    int choice;
    
    while (true) {
        clearScreen();
        showMenu();
        cin >> choice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "\nInvalid input! Please enter a number.\n";
            pauseScreen();
            continue;
        }
        
        switch (choice) {
            case 1:
                addCar();
                break;
            case 2:
                deleteCar();
                break;
            case 3:
                viewCars();
                break;
            case 4:
                editCar();
                break;
            case 5:
                addOwner();
                break;
            case 6:
                viewOwners();
                break;
            case 7:
                editOwner();
                break;
            case 0:
                clearScreen();
                cout << "\nThank you for using Car Rental Agency!\n";
                cout << "Exiting program...\n\n";
                return 0;
            default:
                cout << "\nInvalid option! Please try again.\n";
                pauseScreen();
        }
    }
    
    return 0;
}