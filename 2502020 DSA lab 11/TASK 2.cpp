 #include <iostream>
using namespace std;
struct Node
{
    int id;
    string title;
    string author;
    Node* next;
};
class HashTable
{
    Node* table[10];
public:
    HashTable()
    {
        for(int i=0;i<10;i++)
        {
            table[i]=NULL;
        }
    }
    int hashFunction(int id)
    {
        return id%10;
    }
    void insert(int id,string title,string author)
    {
        int index=hashFunction(id);
        Node* newNode=new Node;
        newNode->id=id;
        newNode->title=title;
        newNode->author=author;
        newNode->next=table[index];
        table[index]=newNode;
        cout<<"Book inserted successfully."<<endl;
    }
    void search(int id)
    {
        int index=hashFunction(id);
        Node* temp=table[index];
        while(temp!=NULL)
        {
            if(temp->id==id)
            {
                cout<<"Book Found"<<endl;
                cout<<"ID: "<<temp->id<<endl;
                cout<<"Title: "<<temp->title<<endl;
                cout<<"Author: "<<temp->author<<endl;
                return;
            }
            temp=temp->next;
        }
        cout<<"Book not found."<<endl;
    }
    void deleteBook(int id)
    {
        int index=hashFunction(id);
        Node* temp=table[index];
        Node* prev=NULL;
        while(temp!=NULL)
        {
            if(temp->id==id)
            {
                if(prev==NULL)
                {
                    table[index]=temp->next;
                }
                else
                {
                    prev->next=temp->next;
                }
                delete temp;
                cout<<"Book deleted successfully."<<endl;
                return;
            }
            prev=temp;
            temp=temp->next;
        }
        cout<<"Book not found."<<endl;
    }
    void update(int id,string title,string author)
    {
        int index=hashFunction(id);
        Node* temp=table[index];
        while(temp!=NULL)
        {
            if(temp->id==id)
            {
                temp->title=title;
                temp->author=author;
                cout<<"Book updated successfully."<<endl;
                return;
            }
            temp=temp->next;
        }
        cout<<"Book not found."<<endl;
    }
    void display()
    {
        for(int i=0;i<10;i++)
        {
            Node* temp=table[i];
            cout<<i<<" : ";
            while(temp!=NULL)
            {
                cout<<temp->id<<" "<<temp->title<<" "<<temp->author<<" -> ";
                temp=temp->next;
            }
            cout<<"NULL"<<endl;
        }
    }
};
int main()
{
    HashTable h;
    h.insert(201,"C++","Bjarne");
    h.insert(211,"Java","James");
    h.insert(221,"Python","Guido");
    h.insert(202,"DataStructures","Mark");
    h.insert(212,"Algorithms","Thomas");
    h.insert(222,"Database","Elmasri");
    h.insert(203,"OperatingSystems","Silberschatz");
    cout<<"\nHash Table:"<<endl;
    h.display();
    cout<<"\nSearching Book 211:"<<endl;
    h.search(211);
    cout<<"\nUpdating Book 221:"<<endl;
    h.update(221,"AdvancedPython","Guido");
    h.display();
    cout<<"\nDeleting Book 202:"<<endl;
    h.deleteBook(202);
    h.display();
    return 0;
}
