
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *link;
};


int Insert_first(struct node **head,int data)
{
    struct node *new = malloc(sizeof(struct node));
    
    if(new == NULL)
    {
        printf("Memory not allocated\n");
        return -1;
    }
    
    new -> data = data;
    new->link = *head;
    
    *head = new;
    
    return 0;
}

int Insert_last(struct node **head,int data)
{
    struct node *new = malloc(sizeof(struct node));
    
    if(new == NULL)
    {
        printf("Memory not allocated\n");
        return -1;
    }
    
    new -> data = data;
    new->link = NULL;
    
    if(*head == NULL){
    *head = new;
    }
    
    
    struct node *temp = *head;
    while(temp-> link != NULL){
        temp = temp->link;
    }
    temp->link = new;
    
    return 0;
    
}

int delete_last(struct node **head)
{
    if(*head == NULL)
    {
        printf("List is Empty\n");
        return -1;
    }
    
    if((*head)->link == NULL)
    {
        free(*head);
        *head = NULL;
    }
    
    else
    {
        struct node *temp = *head;
        struct node *prev = NULL;
        
        while(temp->link != NULL)
        {
            prev = temp;
            temp = temp->link;
        }
        
        free(temp);
        prev->link = NULL;
        return 0;
    }
}


int delete_first(struct node **head)
{
    if(*head == NULL)
    {
        printf("List is Empty\n");
        return -1;
    }
    if((*head)->link == NULL)
    {
        free(*head);
        *head = NULL;
    }
    else
    {
        struct node *temp = *head;
        *head = temp->link;
        free(temp);
        return 0;
    }
}



int print_list(struct node *head)
{
    if(head == NULL)
    {
        printf("List is emepty\n");
        return -1;
    }
    
    else
    {
        struct node *temp = head;
        while(temp != NULL)
        {
            printf("%d -> ",temp->data);
            temp = temp -> link;
        }
        
        printf("NULL\n");
    }
}
int main()
{
    struct node *head = NULL;
    int data;
    
    int choice;
    while(1){
        printf("Enter choice: ");
        scanf("%d",&choice);
        
        switch(choice)
        {
            case 1:
            printf("Enter data : ");
            scanf("%d",&data);
            Insert_first(&head,data);
            break;
            
            case 2:
            printf("Enter data : ");
            scanf("%d",&data);
            Insert_last(&head,data);
            break;
            
            case 3:
            
            delete_first(&head);
            break;
            
            case 4:
          
            delete_last(&head);
            break;
            
            case 5:
            
            print_list(head);
            break;
            
            case 6:
            printf("Exit\n");
            return 0;
        }
    }
}
