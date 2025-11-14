#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node * addr;
}node;

node *start=NULL;

node* creatNode(int x)
{
    node *new=(node*)malloc(sizeof(node));
    if(new==NULL)
    {
        printf("No Space Avaliable");
    }
    else
    {
        new->data=x;
        new->addr=NULL;
    }
    //printf("%d",new->data);
    return new;
}
void insertbig(int x)
{
    node*new=creatNode(x);
    if(start==NULL)
    {
        start=new;
    }
    else
    {
        new->addr=start;
        start=new;
    }
}
void insertend(int x)
{
    node*new=creatNode(x);
    if(start==NULL)
    {
        start=new;
    }
    else
    {
        node*temp=start;
        while(temp->addr!=NULL)
        {
            temp=temp->addr;
        }
        temp->addr=new;
    }

}
void insertspci(int x,int pos)
{
    node*new=creatNode(x);
    if(pos<1 || start==NULL)
        printf("Position Not Avaliable");
    else
    {
        node*temp=start;
        int i=1;
        while(i<pos-1)
        {
            temp=temp->addr;
            i++;
        }
        new->addr=temp->addr;
        temp->addr=new;
    }

}

void delet1st()
{
    if(start==NULL)
        printf("Empty List");
    else{
        node* temp=start;
        start=temp->addr;
        free(temp);
    }

        

}

void deletend()
{
    if(start==NULL)
        printf("Empty List");
    else
    {
        node*temp=start;
        node*ptr;
        while(temp->addr!=NULL)
        {   
            ptr=temp;
            temp=temp->addr;
        }
        ptr->addr=NULL;
        free(temp);
    }
}

void deletspci(int pos)
{
    if(start==NULL||pos<0)
        printf("Empty List");
    else
    {
        int i=0;
        node*temp=start;
        node*ptr;
        while(i<pos-1)
        {
            if(temp->addr==NULL)
            {
                printf("Position Does Not Exist\n");
                return;
            }
            ptr=temp;
            temp=temp->addr;
            i++;
        }
        ptr->addr=temp->addr;
        free(temp);
    }
}

// Function to create a new linked list from every alternate element of an existing list
struct Node* createAlternateList(struct Node* originalList) {
    struct Node* newHead = NULL;
    struct Node* current = originalList;
    int count = 0;

    while (current != NULL) {
        if (count % 2 == 0) {
            append(&newHead, current->data);
        }
        current = current->next;
        count++;
    }

    return newHead;
}

// Function to display a linked list
void displayList(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}




void traverse()
{
    if(start==NULL)
    {
        printf("Empty List");
    }
    node*temp=start;
    while(temp!=NULL)
    {
        printf("%d",temp->data);
        printf("--->");
        temp=temp->addr;
    }
    printf("\n");
}

int main()
{
    traverse();
    insertbig(10);
    traverse();
    insertbig(20);
    traverse();
    insertbig(30);
    traverse();
    insertbig(40);
    traverse();
    insertend(50);
    traverse();
    insertspci(35,3);
    traverse();
    insertspci(25,5);
    traverse();
    insertspci(45,2);
    traverse();
    delet1st();
    traverse();
    deletend();
    traverse();
    deletspci(5);
    traverse();
    deletspci(15);
    traverse();

    return 0;
}
