 #include <iostream>
using namespace std;
struct Node
{
    int id;
    string name;
    int age;
    string doctor;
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
    void insert(int id,string name,int age,string doctor)
    {
        int index=hashFunction(id);
        Node* newNode=new Node;
        newNode->id=id;
        newNode->name=name;
        newNode->age=age;
        newNode->doctor=doctor;
        newNode->next=table[index];
        table[index]=newNode;
        cout<<"Patient inserted successfully."<<endl;
    }
    void search(int id)
    {
        int index=hashFunction(id);
        Node* temp=table[index];
        while(temp!=NULL)
        {
            if(temp->id==id)
            {
                cout<<"Patient Found"<<endl;
                cout<<"ID: "<<temp->id<<endl;
                cout<<"Name: "<<temp->name<<endl;
                cout<<"Age: "<<temp->age<<endl;
                cout<<"Doctor: "<<temp->doctor<<endl;
                return;
            }
            temp=temp->next;
        }
        cout<<"Patient not found."<<endl;
    }
    void deletePatient(int id)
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
                cout<<"Patient deleted successfully."<<endl;
                return;
            }
            prev=temp;
            temp=temp->next;
        }
        cout<<"Patient not found."<<endl;
    }
    void update(int id,string name,int age,string doctor)
    {
        int index=hashFunction(id);
        Node* temp=table[index];
        while(temp!=NULL)
        {
            if(temp->id==id)
            {
                temp->name=name;
                temp->age=age;
                temp->doctor=doctor;
                cout<<"Patient updated successfully."<<endl;
                return;
            }
            temp=temp->next;
        }
        cout<<"Patient not found."<<endl;
    }
    void display()
    {
        for(int i=0;i<10;i++)
        {
            Node* temp=table[i];
            cout<<i<<" : ";
            while(temp!=NULL)
            {
                cout<<temp->id<<" "<<temp->name<<" "<<temp->age<<" "<<temp->doctor<<" -> ";
                temp=temp->next;
            }
            cout<<"NULL"<<endl;
        }
    }
};
int main()
{
    HashTable h;
    h.insert(401,"Ali",25,"Ahmed");
    h.insert(411,"Usman",30,"Bilal");
    h.insert(421,"Hassan",35,"Aslam");
    h.insert(402,"Hamza",40,"Khan");
    h.insert(412,"Saad",28,"Ahmed");
    h.insert(422,"Bilal",45,"Ali");
    h.insert(403,"Ahmad",32,"Usman");
    cout<<"\nHash Table:"<<endl;
    h.display();
    cout<<"\nSearching Patient 411:"<<endl;
    h.search(411);
    cout<<"\nUpdating Patient 421:"<<endl;
    h.update(421,"Muhammad",36,"Hassan");
    h.display();
    cout<<"\nDeleting Patient 402:"<<endl;
    h.deletePatient(402);
    h.display();
    return 0;
}
