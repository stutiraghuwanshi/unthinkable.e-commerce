//left->root->right
#include <iostream>
#include <algorithm>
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


void inorder(Node* root, vector<int> arr){
    if(root==nullptr){
        return;
    }
    inorder(root->left,arr);
    arr.push_back(root->data);
    inorder(root->right,arr);

}
vector<int> intraveral(Node* root){
    vector<int> arr;
    inorder(root,arr);
    return arr;
}
int main(){
    Node* root= new Node(1);
    root->left= new Node(2);
    root->right= new Node(3);
    root->left->left= new Node(4);
    root->left->right= new Node(5);

    vector<int> result= intraveral(root);
    cout<<"inorder traversal:"<<endl;

    for(int val: result){
        cout<<val<<"";

    }
    cout<<endl;
    return 0;
}
