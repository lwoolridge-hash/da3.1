// Leroy Woolridge III
// Highlander.h

#ifndef HIGHLANDER_H
#define HIGHLANDER_H

#include <string>
using namespace std;

class Highlander
{
private:
    string name;
    static int count;

public:
    Highlander();
    Highlander(string name);
    ~Highlander();

    string getName() const;
    void setName(string name);

    static string speak();
    string status() const;
};

#endif
