// Leroy Woolridge III
// SuperIntArray.h

#ifndef SUPERINTARRAY_H
#define SUPERINTARRAY_H

#include <vector>
using namespace std;

class SuperIntArray
{
private:
    int* nums;
    int numberOfNums;

public:
    SuperIntArray();
    SuperIntArray(int nums[], int size);
    SuperIntArray(int num);
    SuperIntArray(vector<int> nums);

    SuperIntArray(const SuperIntArray& otherArray);

    ~SuperIntArray();

    int* getNums() const;
    int getNumberOfNums() const;

    void setNums(int nums[], int size);

    void add(int num);
    int get(int index) const;
    void change(int index, int value);

    static int getMax(int nums[], int size);
    static int getMin(int nums[], int size);
    static double getMean(int nums[], int size);
};

#endif
