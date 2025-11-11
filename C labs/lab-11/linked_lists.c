#include<stdio.h>
struct Node
{
    int data;
    struct Node *next;
};
int main()
{
    //Self-Referencial Structures
    struct Node node1,node2,node3;
    node1.data=10;
    node1.next=&node2;
    node2.data=20;
    node2.next=&node3;
    node3.data=30;
    node3.next=NULL;
    printf("%d\n",node1.data);
    printf("%d\n",node1.next->data);
    printf("%d\n",node1.next->next->data);
}