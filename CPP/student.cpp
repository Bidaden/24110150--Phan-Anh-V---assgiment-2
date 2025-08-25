#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    double grade;
    string phoneNumber; // Thuộc tính mới: số điện thoại
    string address;     // Thêm thuộc tính địa chỉ

    void displayInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Grade: " << grade << endl;
        cout << "Phone Number: " << phoneNumber << endl;
        cout << "Address: " << address << endl;
    }

    // Cập nhật địa chỉ mới
    void move(string newAddress)
    {
        address = newAddress;
    }

    // Lời chào
    void greet()
    {
        cout << "Hello, my name is " << name << endl;
    }
};

int main()
{
    Student student1;
    student1.name = "John";
    student1.grade = 8.5;
    student1.phoneNumber = "0123456789";
    student1.address = "123 Main Street";

    student1.displayInfo();

    cout << "\n--- Sau khi chuyển nhà ---" << endl;
    student1.move("456 New Avenue"); // cập nhật địa chỉ
    student1.displayInfo();

    cout << "\n--- Lời chào ---" << endl;
    student1.greet();

    return 0;
}
