 include<fstream>

void saveBookingsToFile() {
    ofstream file("bookings.txt");
    if (!file) {
        cout << "Error opening file for writing.\n";
        return;
    }
    Booking* temp = head;
    while (temp != nullptr) {
        file << temp->bookingID << ","
             << temp->customerName << ","
             << temp->roomNumber << ","
             << temp->days << ","
             << temp->pricePerDay << "\n";
        temp = temp->next;
    }
    file.close();
    cout << "Bookings saved to bookings.txt successfully!\n";
}
