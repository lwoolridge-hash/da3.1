// Leroy Woolridge III
// Highlander.cpp

#include "Highlander.h"

int Highlander::count = 0;

Highlander::Highlander()
{
    name = "";
    count++;
}

Highlander::Highlander(string name)
{
    this->name = name;
    count++;
}

Highlander::~Highlander()
{
    count--;
}

string Highlander::getName() const
{
    return name;
}

void Highlander::setName(string name)
{
    this->name = name;
}

string Highlander::speak()
{
    return "There can be only one. But now there are " +
        to_string(count);
}

string Highlander::status() const
{
    if (count == 1)
    {
        return "Immortal";
    }
    else if (count > 1)
    {
        return "Murderous";
    }

    return "None";
}
