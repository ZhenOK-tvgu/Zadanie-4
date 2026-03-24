#include <iostream>
#include "LinkedList.h"
using namespace std;

int main()
{
    LinkedList<int> list;
    
    if (list.isEmpty()) {
        cout << "List is empty" << endl;
    }
    else {
        cout << "List is not empty" << endl;
    }
    
    return 0;
}
