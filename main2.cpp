#include <iostream>
#include <string>
using namespace std;

// Structure for each booking (linked list node)
struct Booking {
    int bookingID;
    string customerName;
    int roomNumber;
    int days;
    double pricePerDay;
    Booking* next;
};

// Head pointer for linked list
Booking* head = nullptr;

// Function to create a new booking node
Booking* createBooking(int id, string name, int room, int days, double price) {
    Booking* newBooking = new Booking();
    newBooking->bookingID = id;
    newBooking->customerName = name;
    newBooking->roomNumber = room;
    newBooking->days = days;
    newBooking->pricePerDay = price;
    newBooking->next = nullptr;
    return newBooking;
}

// Add booking to linked list
void addBooking(int id, string name, int room, int days, double price) {
    Booking* newBooking = createBooking(id, name, room, days, price);
    if (head == nullptr) {
        head = newBooking;
    } else {
        Booking* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newBooking;
    }
    cout << "Booking added successfully!\n";
}

// Display all bookings
void displayBookings() {
    if (head == nullptr) {
        cout << "No bookings available.\n";
        return;
    }
    Booking* temp = head;
    cout << "\n--- All Bookings ---\n";
    while (temp != nullptr) {
        cout << "Booking ID: " << temp->bookingID
             << " | Name: " << temp->customerName
             << " | Room: " << temp->roomNumber
             << " | Days: " << temp->days
             << " | Price/day: $" << temp->pricePerDay
             << " | Total: $" << temp->days * temp->pricePerDay
             << "\n";
        temp = temp->next;
    }
}

// Search booking by customer name
void searchBooking(string name) {
    Booking* temp = head;
    bool found = false;
    while (temp != nullptr) {
        if (temp->customerName == name) {
            cout << "Booking Found!\n";
            cout << "ID: " << temp->bookingID
                 << " | Room: " << temp->roomNumber
                 << " | Days: " << temp->days
                 << " | Total: $" << temp->days * temp->pricePerDay << "\n";
            found = true;
        }
        temp = temp->next;
    }
    if (!found) {
        cout << "Booking not found for " << name << "\n";
    }
}

// Delete booking by ID
void deleteBooking(int id) {
    Booking* temp = head;
    Booking* prev = nullptr;
    while (temp != nullptr && temp->bookingID != id) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == nullptr) {
        cout << "Booking ID not found.\n";
        return;
    }
    if (prev == nullptr) {
        head = temp->next; // deleting head
    } else {
        prev->next = temp->next;
    }
    delete temp;
    cout << "Booking deleted successfully.\n";
}

// Main Menu
int main() {
    int choice, id, room, days;
    double price;
    string name;

    while (true) {
        cout << "\n=== Hotel Room Booking System ===\n";
        cout << "1. Add Booking\n";
        cout << "2. View All Bookings\n";
        cout << "3. Search Booking by Name\n";
        cout << "4. Delete Booking by ID\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Booking ID: ";
                cin >> id;
                cin.ignore();
                cout << "Enter Customer Name: ";
                getline(cin, name);
                cout << "Enter Room Number: ";
                cin >> room;
                cout << "Enter Number of Days: ";
                cin >> days;
                cout << "Enter Price per Day: ";
                cin >> price;
                addBooking(id, name, room, days, price);
                break;

            case 2:
                displayBookings();
                break;
case 3:
                cin.ignore();
                cout << "Enter customer name to search: ";
                getline(cin, name);
                searchBooking(name);
                break;

            case 4:
                cout << "Enter Booking ID to delete: ";
                cin >> id;
                deleteBooking(id);
                break;

            case 5:
                cout << "Exiting... Goodbye!\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
}
