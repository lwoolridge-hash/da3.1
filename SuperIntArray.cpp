// Leroy Woolridge III
// SuperIntArray.cpp

#include "SuperIntArray.h"

SuperIntArray::SuperIntArray()
{
    nums = nullptr;
    numberOfNums = 0;
}

SuperIntArray::SuperIntArray(int nums[], int size)
{
    numberOfNums = size;

    this->nums = new int[numberOfNums];

    for (int i = 0; i < numberOfNums; i++)
    {
        this->nums[i] = nums[i];
    }
}

SuperIntArray::SuperIntArray(int num)
{
    numberOfNums = 1;

    nums = new int[numberOfNums];

    nums[0] = num;
}

SuperIntArray::SuperIntArray(vector<int> nums)
{
    numberOfNums = static_cast<int>(nums.size());

    this->nums = new int[numberOfNums];

    for (int i = 0; i < numberOfNums; i++)
    {
        this->nums[i] = nums[i];
    }
}

SuperIntArray::SuperIntArray(
    const SuperIntArray& otherArray
)
{
    numberOfNums = otherArray.numberOfNums;

    if (numberOfNums == 0)
    {
        nums = nullptr;
    }
    else
    {
        nums = new int[numberOfNums];

        for (int i = 0; i < numberOfNums; i++)
        {
            nums[i] = otherArray.nums[i];
        }
    }
}

SuperIntArray::~SuperIntArray()
{
    delete[] nums;
    nums = nullptr;
}

int* SuperIntArray::getNums() const
{
    return nums;
}

int SuperIntArray::getNumberOfNums() const
{
    return numberOfNums;
}

void SuperIntArray::setNums(int nums[], int size)
{
    delete[] this->nums;

    numberOfNums = size;

    if (numberOfNums == 0)
    {
        this->nums = nullptr;
    }
    else
    {
        this->nums = new int[numberOfNums];

        for (int i = 0; i < numberOfNums; i++)
        {
            this->nums[i] = nums[i];
        }
    }
}

void SuperIntArray::add(int num)
{
    int* newNums = new int[numberOfNums + 1];

    for (int i = 0; i < numberOfNums; i++)
    {
        newNums[i] = nums[i];
    }

    newNums[numberOfNums] = num;

    delete[] nums;

    nums = newNums;
    numberOfNums++;
}

int SuperIntArray::get(int index) const
{
    if (index >= 0 && index < numberOfNums)
    {
        return nums[index];
    }

    return 0;
}

void SuperIntArray::change(int index, int value)
{
    if (index >= 0 && index < numberOfNums)
    {
        nums[index] = value;
    }
}

int SuperIntArray::getMax(int nums[], int size)
{
    if (size <= 0)
    {
        return 0;
    }

    int max = nums[0];

    for (int i = 1; i < size; i++)
    {
        if (nums[i] > max)
        {
            max = nums[i];
        }
    }

    return max;
}

int SuperIntArray::getMin(int nums[], int size)
{
    if (size <= 0)
    {
        return 0;
    }

    int min = nums[0];

    for (int i = 1; i < size; i++)
    {
        if (nums[i] < min)
        {
            min = nums[i];
        }
    }

    return min;
}

double SuperIntArray::getMean(int nums[], int size)
{
    if (size <= 0)
    {
        return 0.0;
    }

    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += nums[i];
    }

    return static_cast<double>(total) / size;
}
