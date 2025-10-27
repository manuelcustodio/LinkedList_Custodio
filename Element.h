#ifndef ELEMENT_H_
#define ELEMENT_H_
#include <string>

class Element
{
private:
    std::string _name;
    Element* _next;
public:
    Element(std::string name);
    virtual ~Element();

    std::string& GetName() { 
        return _name; };

    void SetName( std::string& name) { 
        _name = name; };

    Element* GetNext() { 
        return _next; };

    void SetNext(Element* next) { 
        _next = next; };
};

#endif