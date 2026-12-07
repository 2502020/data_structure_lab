#include <iostream>
using namespace std;
struct Node
{
    int id;
    string name;
    Node* next;
};
class HashTable
{
    Node* table[10];
public:
    HashTable()
    {
        for(int i = 0; i < 10; i++)
        {
            table[i] = NULL;
        }
    }
    int hashFunction(int id)
    {
        return id % 10;
    }
    void insert(int id, string name)
    {
        int index = hashFunction(id);
        Node* newNode = new Node;
        newNode->id = id;
        newNode->name = name;
        newNode->next = table[index];
        table[index] = newNode;
        cout << "Student inserted successfully.\n";
    }
    void search(int id)
    {
        int index = hashFunction(id);
        Node* temp = table[index];
        while(temp != NULL)
        {
            if(temp->id == id)
            {
                cout << "Student Found!\n";
                cout << "ID: " << temp->id << endl;
                cout << "Name: " << temp->name << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Student not found.\n";
    }
    void deleteStudent(int id)
    {
        int index = hashFunction(id);
        Node* temp = table[index];
        Node* prev = NULL;
        while(temp != NULL)
        {
            if(temp->id == id)
            {
                if(prev == NULL)
                    table[index] = temp->next;
                else
                    prev->next = temp->next;
                delete temp;
                cout << "Student deleted successfully.\n";
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout << "Student not found.\n";
    }
    void update(int id, string newName)
    {
        int index = hashFunction(id);
        Node* temp = table[index];
        while(temp != NULL)
        {
            if(temp->id == id)
            {
                temp->name = newName;
                cout << "Student updated successfully.\n";
                return;
            }
            temp = temp->next;
        }
        cout << "Student not found.\n";
    }
    void display()
    {
        cout << "\n----- STUDENT HASH TABLE -----\n";
        for(int i = 0; i < 10; i++)
        {
            Node* temp = table[i];
            int count = 0;
            cout << i << " : ";
            while(temp != NULL)
            {
                cout << "[" << temp->id << ", "
                     << temp->name << "] -> ";
                count++;
                temp = temp->next;
            }
            cout << "NULL";
            cout << " | Total Students: " << count << endl;
        }
    }
};
int main()
{
    HashTable h;
    h.insert(105, "Ali");
    h.insert(115, "Ahmed");
    h.insert(125, "Usman");
    h.insert(135, "Hamza");
    h.insert(106, "Hassan");
    h.insert(116, "Bilal");
    h.insert(126, "Saad");
    h.display();
    cout << "\nSearching Student 115:\n";
    h.search(115);
    cout << "\nUpdating Student 125:\n";
    h.update(125, "Muhammad");
    h.display();
    cout << "\nDeleting Student 135:\n";
    h.deleteStudent(135);
    h.display();
    return 0;
}
