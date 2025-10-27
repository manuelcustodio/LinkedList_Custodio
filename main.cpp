#include <iostream>
#include "List.h"
#include <limits>

void DisplayList(List* list)
{
    Element* current = list->getHead();

    if(current == nullptr)
    {
        std::cout << "The list is currently empty."<< std::endl;
        return;
    }
    else
    {
      std::cout << "This is the current List: "<<std::endl;
      while (current != nullptr)
      {
          std::cout << current->GetName() << std::endl;
          current = current->GetNext();
      }
    }
}

void AddToList(std::string name, List* list)
{
   Element* newElement = new Element(name);
   list->Add(newElement);
}

void ModifyList(std::string name, List* list)
{
   Element* newElement = list->getHead();
   while(newElement->GetName() != name && newElement->GetNext() != nullptr)
   {
       newElement = newElement->GetNext();
   }
   
   if (newElement->GetName() == name)
   {
      std::cout << "Name found. Enter the new name: "; 
      std::string newName; std::cin >> newName;
      newElement->SetName(newName);
      std::cout << "Name updated successfully." << std::endl;
   }
   else
   {
    std::cout << "Name not found in the list." << std::endl;
   }
}

void DeleteFromList(std::string name, List* list)
{
    DisplayList(list);
    
    std::cout << "Enter the name you want to delete: ";
    std::cin >> name;
    
    Element* toDelete = nullptr;
    Element* current = list->getHead();
    
    // Search Element
    while (current != nullptr)
    {
        if (current->GetName() == name)
        {
            toDelete = current;
            break;
        }
        current = current->GetNext();
    }
    
    // Delete if found
    if (toDelete != nullptr)
    {
        list->Delete(toDelete);
        std::cout << "Element '" << name << "' deleted successfully!" << std::endl;
        DisplayList(list);
    }
    else
    {
        std::cout << "Element '" << name << "' not found in the list." << std::endl;
    }
}

int main()
{
    List* list = new List();

    int option = 0;
    std::string inputName;
    bool on = true;

    while(on)
    {
        std::cout << "These are the options available: " << std::endl;
        std::cout << "1. Add Element to List" << std::endl; 
        std::cout << "2. Modify Element on the List" << std::endl; 
        std::cout << "3. Delete Element from List" << std::endl; 
        std::cout << "4. Display Current List" << std::endl; 
        std::cout << "5. Exit" << std::endl; 

        std::cout << "Enter option number: ";
        
        // Check if input was successful
        if (!(std::cin >> option))
        {
            // Input failed - clear the error state
            std::cin.clear();
            // Clear the input buffer (remove invalid characters)
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            // Go back to start of loop
            std::cout << "Invalid input! Please enter a number (1-5)." << std::endl;
            continue;  
        }
    
        switch (option)
        {
            case 1:
            {
                std::cout << "Enter a new name: ";std::cin>>inputName;
                AddToList(inputName, list);
    
                std::cout << "Updated Linked List Content: " << std::endl;
    
                break;
            }
            case 2:
            {
                std::cout << "Modify List option selected." << std::endl;
                DisplayList(list);
    
                std::cout << "Enter the name from the list you want to modify: ";std::cin>>inputName;
                ModifyList(inputName, list);
    
                break;
            }
            case 3:
            {
                std::cout << "Delete from List option selected." << std::endl;
                DeleteFromList(inputName, list);

                break;
            }  
            case 4:
            {
                DisplayList(list);
                break;
            }
            case 5:
            {
                std::cout << "See you later!!" << std::endl;
                on = false;
                break;
            }
            default:
                std::cout << "Invalid option. Choose a numer from the list!" << std::endl;
                break;
        }
    }
     delete list;

    return 0;
}

