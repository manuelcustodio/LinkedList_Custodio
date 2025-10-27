#ifndef LIST_H_
#define LIST_H_ 
#include "Element.h"

class List 
{
private:
    Element* _head;
    Element* _tail; 
public:
    void Add(Element* element);
    void Delete(Element* element);
    Element* getHead() { return _head; }
    List();
    ~List(); 
};

#endif