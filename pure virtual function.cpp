
#include<iostream>
using namespace std;

class abstract
{
    virtual void display()=0;
};

class Demo2 : public abstract
{
public:
    void display()
    {
        cout<<" Pure Virtual Function";
    }
};

int main()
{
    Demo2 obj;
    obj.display();

    return 0;
}
