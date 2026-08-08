// Leroy Woolridge III
// Highlander and SuperIntArray Assignment
// main.cpp

#include <iostream>
#include <vector>

#include "Highlander.h"
#include "SuperIntArray.h"

using namespace std;

void testHighlander();
void displayArray(SuperIntArray& array);
void testSuperIntArray();
void testCopyConstructor();

int main()
{
    cout << "Problem 1: Highlander" << endl;
    cout << "---------------------" << endl;

    testHighlander();

    cout << endl;

    cout << "Problem 2: SuperIntArray" << endl;
    cout << "------------------------" << endl;

    testSuperIntArray();

    cout << endl;

    cout << "Problem 3: Copy Constructor" << endl;
    cout << "---------------------------" << endl;

    testCopyConstructor();

    return 0;
}

void testHighlander()
{
    Highlander highlander1("Connor");

    cout << highlander1.getName()
         << ": "
         << highlander1.status()
         << endl;

    cout << Highlander::speak()
         << endl;

    {
        Highlander highlander2("Duncan");

        cout << highlander1.getName()
             << ": "
             << highlander1.status()
             << endl;

        cout << highlander2.getName()
             << ": "
             << highlander2.status()
             << endl;

        cout << Highlander::speak()
             << endl;
    }

    cout << Highlander::speak()
         << endl;

    cout << highlander1.getName()
         << ": "
         << highlander1.status()
         << endl;
}

void displayArray(SuperIntArray& array)
{
    cout << "[";

    for (int i = 0;
         i < array.getNumberOfNums();
         i++)
    {
        cout << array.get(i);

        if (i < array.getNumberOfNums() - 1)
        {
            cout << ", ";
        }
    }

    cout << "]" << endl;
}

void testSuperIntArray()
{
    int nums[] =
    {
        10,
        20,
        30,
        40
    };

    SuperIntArray array1(nums, 4);

    cout << "Starting Array: ";
    displayArray(array1);

    array1.add(50);

    cout << "After Add: ";
    displayArray(array1);

    cout << "Value At Index 2: "
         << array1.get(2)
         << endl;

    array1.change(2, 99);

    cout << "After Change: ";
    displayArray(array1);

    cout << "Max: "
         << SuperIntArray::getMax(
                array1.getNums(),
                array1.getNumberOfNums()
            )
         << endl;

    cout << "Min: "
         << SuperIntArray::getMin(
                array1.getNums(),
                array1.getNumberOfNums()
            )
         << endl;

    cout << "Mean: "
         << SuperIntArray::getMean(
                array1.getNums(),
                array1.getNumberOfNums()
            )
         << endl;

    SuperIntArray singleNumber(7);

    cout << "Single Number Array: ";
    displayArray(singleNumber);

    vector<int> values =
    {
        3,
        6,
        9,
        12
    };

    SuperIntArray vectorArray(values);

    cout << "Vector Array: ";
    displayArray(vectorArray);
}

void testCopyConstructor()
{
    int nums[] =
    {
        1,
        2,
        3,
        4,
        5
    };

    SuperIntArray original(nums, 5);

    SuperIntArray copied(original);

    cout << "Original: ";
    displayArray(original);

    cout << "Copied: ";
    displayArray(copied);

    copied.change(0, 100);

    cout << endl;
    cout << "After changing copied array:" << endl;

    cout << "Original: ";
    displayArray(original);

    cout << "Copied: ";
    displayArray(copied);
}
