#include <iostream>
#include <string>
using namespace std;
// Define a Book class with a default constructor that initializes the title, author, and price to default values.
class Book{
    public:
    string title;
    string author;
    double price;

    Book(){
        title = "Unknown";
        author = "Unknown";
        price = 0;
    }
};

// Define an Employee class with a parameterized constructor that initializes the name, id, and salary based on the provided arguments.
class Employee{
    public:
    string name;
    int id;
    double salary;

    Employee(string s, int i, double sal){
        name = s;
        id = i;
        salary = sal;
    }
};

// Define an Example class with a copy constructor that creates a new instance of the class by copying the attributes of an existing instance.
class Example{
    public:
    int a;
    // Default constructor
    Example(){
        a = 0;
    }
    // Parameterized constructor
    Example(int x){
        a = x;
    }
    // Copy constructor
    Example(Example &e){
        a = e.a;
    }
};

// Define a lol class with a constructor and destructor that print messages when they are invoked to demonstrate the order of construction and destruction of objects.
class lol{
    public:
    lol(){
        printf("lol constructor invoked !\n");
    }
    ~lol(){
        printf("lol destructor invoked !\n");
    }
};

int main(){
    // Create an instance of the Book class using the default constructor and print its attributes.
    Book book1;
    printf("title: %s\n",book1.title.c_str());
    printf("author: %s\n",book1.author.c_str());
    printf("price: %.2f\n",book1.price);

    // Create an instance of the Employee class using the parameterized constructor and print its attributes.
    Employee emp1("John", 101, 50000);
    printf("name: %s\n",emp1.name.c_str());
    printf("id: %d\n",emp1.id);
    printf("salary: %.2f\n",emp1.salary);

    // Create an instance of the Example class using the parameterized constructor, then create another instance using the copy constructor and print their attributes to verify that they are the same.
    Example ex1(10);
    Example ex2(ex1);
    printf("ex1.a: %d\n",ex1.a);
    printf("ex2.a: %d\n",ex2.a);

    // Create an instance of the lol class to demonstrate the order of construction and destruction of objects.
    lol obj1;
    printf("End of main function !\n");
    return 0;
}