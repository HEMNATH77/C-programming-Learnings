#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

int insert_last(struct node **head,struct node **tail,int data)
{
    struct node *new = malloc(sizeof(struct node));
    if(new == NULL)
    {
        return -1;
    }
    
    new ->prev = NULL;
    new ->next = NULL;
    new ->data = data;
    
    if(*head == NULL && *tail == NULL)
    {
        *head = *tail = new;
        return 0;
    }
    
    else
    {
        (*tail) -> next = new;
        new -> prev = *tail;
        *tail = new;
        return 0;
    }
}


int insert_first(struct node **head,struct node **tail,int data)
{
    struct node *new = malloc(sizeof(struct node));
    if(new == NULL)
    {
        return -1;
    }
    
    new ->prev = NULL;
    new ->next = NULL;
    new ->data = data;
    
    if(*head == NULL && *tail == NULL)
    {
        *head = *tail = new;
        return 0;
    }
    
    else
    {
        (*head) -> prev = new;
        new -> next = *head;
        *head = new;
        return 0;
    }
}


int delete_first(struct node **head,struct node **tail)
{
    if(*head == NULL && *tail == NULL)
    {
        printf("List is empty\n");
        return -1;
    }
    
    if(*head == *tail)
    {
        free(*head);
        *head = *tail = NULL;
        return 0;
    }
    
    else
    {
        *head = (*head) -> next;
        free( (*head) -> prev);
        
        (*head) -> prev = NULL;
        
        return 0;
    }
}



int delete_last(struct node **head,struct node **tail)
{
    if(*head == NULL && *tail == NULL)
    {
        printf("List is empty\n");
        return -1;
    }
    
    if(*head == *tail)
    {
        free(*head);
        *head = *tail = NULL;
        return 0;
    }
    
    else
    {
        *tail = (*tail) -> prev;
        free( (*tail) -> next);
        
        (*tail) -> next = NULL;
        
        return 0;
    }
}

void print_list(struct node *head)
{
    if(head == NULL)
    {
        printf("List is empty");
        return ;
    }
    
    else
    {
        struct node *temp = head;
        while(temp != NULL)
        {
            printf("%d -> ",temp->data);
            temp = temp -> next;
        }
        printf("NULL\n");
    }
}

int main()
{
    struct node *head = NULL;
    struct node *tail = NULL;
    
    int data;

    int choice;
    
    while(1)
    {
    
    printf("1.Insert Last\n");
    printf("2.Insert first\n");
    printf("3. Delete first\n");
    printf("4. Delete last\n");
    printf("5.Print List\n");
    printf("6. Exit\n");
    
    printf("Choice : ");
    scanf("%d",&choice);
    
    if(choice == 1)
    {
        printf("Enter data : ");
        scanf("%d",&data);
        
        int res = insert_last(&head,&tail,data);
        
        if(res == 0)
        printf("Insertion Last Done Successfull \n");
        
        else
        printf("No insertion occured \n");
    }
    
   
    else if(choice == 2)
    {
        printf("Enter data : ");
        scanf("%d",&data);
        
        int res = insert_first(&head,&tail,data);
        
        if(res == 0)
        printf("Insertion first Done Successfull \n");
        
        else
        printf("No insertion occured \n");
    }
    
    
    else if(choice == 3)
    {
        int res = delete_first(&head,&tail,data);
        
        if(res == 0)
        printf("Delete first Done Successfull \n");
        
        else
        printf("No insertion occured \n");
    }
    
    else if(choice == 4)
    {
        int res = delete_last(&head,&tail,data);
        
        if(res == 0)
        printf("Delete first Done Successfull \n");
        
        else
        printf("No insertion occured \n");
    }
    
    else if(choice == 5)
    {
        print_list(head);
    }
    
    else if(choice == 6)
    {
        printf("Exit \n");
        return 0;
    }
    
    
    else{
        printf("Enter valid choice(1-6)\n");
  
    }
    
    }
    
}
