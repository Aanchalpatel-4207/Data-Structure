#include<stdio.h>
#include<stdlib.h>

struct Node{
	int val;
	struct Node* left;
	struct Node*right;
};

struct Node* root=NULL;

struct Node* CreateNode(int data)
{
	struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
	
	newNode->val=data;
	newNode->left=NULL;
	newNode->right=NULL;
	
	return newNode;
}

struct Node* insert(int data, struct Node* root)
{
	if(root==NULL)
	{
		root=CreateNode(data);
		return root;
	}
	if(root->val>data)
	{
		root->left=insert(data, root->left);
	}
	if(root->val<data)
	{
		root->right=insert(data, root->right);
	}
	
	return root;
}


void preorder(struct Node* root)
{
	if(root==NULL)
	{
		return;
	}
	printf("%d",root->val);
	preorder(root->left);
	preorder(root->right);
}


void inorder(struct Node* root)
{
	if(root==NULL)
	{
		return;
	}
	inorder(root->left);
	printf("%d",root->val);
	inorder(root->right);
}


void postorder(struct Node* root)
{
	if(root==NULL)
	{
		return;
	}
	postorder(root->left);
	postorder(root->right);
	printf("%d,",root->val);
}


int search(int data,struct Node* root)
{
	if(root==NULL)
	{
		return 0;
	}
	else if(root->val==data)
	{
		return 1;
	}
	else
	{
		int res1=search(data,root->left);
		int res2=search(data,root->right);
		
		return(res1 || res2);
	}
}


struct Node* delete(int data,struct Node* root)
{
	if(root==NULL)
	{
		return root;
	}
	else if(root->val>data)
	{
		root->left=delete(data,root->left);
	}
	else if(root->val<data)
	{
		root->right=delete(data,root->right);
	}
	else
	{
		struct Node* curr=root->right;
		
		struct Node* save=curr;
		
		while(save->left)
		{
			save=save->left;
		}
		save->left=root->right;
		free(root);
		return root;
	}
}


void main()
{
	int choice,val;
	
	while(1)
	{
		printf("\n1. Insert\n");
		printf("2. Preorder\n");
		printf("3. Inorder\n");
		printf("4. Postorder\n");
		printf("5. Search\n");
		printf("6. Delete\n");
		printf("7. Exit\n");
		
		printf("Enter choice:");
		scanf("%d",&choice);
	
		switch(choice)
		{
			case 1:printf("Enter a value to insert:");
			   	   scanf("%d",&val);
			   	   root = insert(val,root);
			       break;
			   
			case 2:preorder(root);
			       break;
		
			case 3:inorder(root);
			       break;
		
			case 4:postorder(root);
			       break;
			   
			case 5:{
					printf("Enter a value to search:");
			   	   	scanf("%d",&val);
			   	   	int result = search(val,root);
			   	   	printf("Searched node:%d",result);
			       	break;
			   }
			   
			case 6:{
					printf("Enter a value to delete:");
			   	   	scanf("%d",&val);
					delete(val,root);
			   	   	printf("Deleted node:%d",root);
			       	break;
			   }
			   
			case 7:exit(0);
			       break;
		}
	}
}
