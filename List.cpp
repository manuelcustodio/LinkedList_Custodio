#include "List.h"

List::List() : _head(nullptr), _tail(nullptr)
{
}

List::~List() // Implementar destructor
{
    Element* current = _head;
    while (current != nullptr)
    {
        Element* next = current->GetNext();
        delete current;
        current = next;
    }
}

void List::Add(Element* element)
{
    if (_head == nullptr)
    {
        _head = element;
        _tail = element;
    }
    else
    {
        _tail->SetNext(element);
        _tail = element;
    }
}

void List::Delete(Element* element)
{
    if (element == nullptr) return;
    
    if (_head == element)
    {
        _head = _head->GetNext();
        if (_head == nullptr) 
            _tail = nullptr;
        delete element;
        return;
    }
    else
    {
        Element* current = _head;
        while (current != nullptr)
        {
            if (current->GetNext() == element)
            {
                current->SetNext(element->GetNext());
                
                if (element == _tail) 
                    _tail = current;
                    
                delete element;
                return;
            }
            current = current->GetNext();
        }
    }
}
