// Chapter 6 Poblem 4 Exercise 2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<cmath>
using namespace std;



void rect();
void circ();
void tria();



int main()
{
    int choice;


    // menu options
    cout << "Hello! Please choose an option:\n";
    cout << "1. Rectangle\n2.Circle \n3.triangle\n4.polygon\n5.Exit" << endl;
    cin >> choice;


    // giving each choice meaning in the code. Once 1 is picked it will bring up the rectangle portion 2 is circle, 3 is triangle
    if (choice == 1)
    {
        rect();
    }
    else if (choice == 2)
    {
        circ();
       
    }
    else if (choice == 3)
    {
        tria();
    }
    else if (choice == 5)
    {
        cout << "Thank you have a good day/night.";
        return 0;
    }
    else
    {
        cout << "Please enter a valid choice 1 through 5.";

        return 0;
    }
    return 0;
}

    void rect()
    {
        double ui1;
        double ui2;
        double peri;
        double area;

        cout << "Please enter the Length and Width of the rectangle:\nWidth:";
        cin >> ui1;
        cout << "Width";
        cin >> ui2;

        peri = 2 * (ui1 + ui2);
        area = ui1 * ui2;

        cout << "You chose Rectangle." << endl;
        cout << "You entered, " << ui1 << " and," << ui2 << endl;
        cout << "The Perimeter is: " << peri << endl;
        cout << "The area is: " << area << endl;

    }
    void circ()
    {
        double ui1;
        double peri;
        double area;

        cout << "Enter the radius of the circle: " << endl;
        cin >> ui1;

        area = 3.14 * pow(ui1, 2);
        peri = 2 * 3.14 * ui1;

        cout << "You chose Circle."<<endl;
        cout << "You entered, " << ui1 << endl;
        cout << "The Perimeter is: " << peri << endl;
        cout << "The area is: " << area << endl;

    }
    void tria()
    {
        double ui1;
        double ui2;
        double ui3;
        double peri;
        double area;
        double base;
        double height;

        cout << "Please enter all 3 sides of the triangle." << endl;
        cout << "Side 1: " << endl;
        cin >> ui1;

        cout << "Side 2: " << endl;
        cin >> ui2;

        cout << "Side 3: " << endl;
        cin >> ui3;

        peri = ui1 + ui2 + ui3;

        cout << "now enter the base and height: \nBase: ";
        cin >> base;
        cout << "\nHeight: ";
        cin >> height;
        area = (base * height) / 2;

        cout << "You chose the triangle." << endl;
        cout << "You entered:" << endl;
        cout << "Base:" << base << "\nHeight:" << height << endl;
        cout << "Side 1:" << ui1 << "\nSide2:" << ui2 << "\nSide3:" << ui3 << endl;
        cout << "The Perimeter is: " << peri << endl;
        cout << "The area is: " << area << endl;
        

    }


