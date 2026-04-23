# include <iostream>
using namespace std;
class node
{
    public:
    int data;
    node*next;
    node(int value)

{
    data=value;
    next=NULL;
}
};

//Search function
bool search(node*head,int key)
{
    node*current=head;
    while(current!=NULL)
{
    if(current->data==key)
    {
        return true;
    }
    current=current->next;
}
return false;
}
int main()
{
    node*head=new node(10);
    head->next=new node(20);
    head->next->next=new node(30);
    int key;
    cout<<"Enter";
    cin>>key;
    if(search(head,key))
    {
        cout<<"Node Found"<<endl;
    }
    else
    {
        cout<<"Node Not Found"<<endl;
    }
    return 0;
}
