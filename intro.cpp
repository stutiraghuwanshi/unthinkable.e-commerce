//*** ALL ABOUT BINARY TREES ***//

/* hierarchial data structure in which each node has at most two children, referred to as the right child and left child 

->used for:
   + efficient storage
   +retrieval of data
   + various operation= insertion,deletion and traversal

*** structure of tree ***
->root
->left child
->right child
->subtree
->leaf node 


*** properties of binary tree***

*/
//ROOT->LEFT->RIGHT
#include <iostream>
#include <vector>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data=val;
        right=nullptr;
        left=nullptr;

    }
};
static int idx=-1;
Node* buildtree( vector<int> preorder){
    
    if(preorder[idx]==-1){
        return NULL;
    } 
    
    Node* root= new Node(preorder[idx]);
    idx++;
    root->left= buildtree(preorder); //left
    root->right= buildtree(preorder); //right
    return root;

}
void preorder(Node* root){
    if(root==NULL){
        return;
    }

cout<<root->data<<"";
preorder(root->left);
preorder(root->right);
}
int main(){
    vector<int> preorder= {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root= buildtree(preorder);
    preorder(root);
    cout<<endl;
    return 0;
}
