// implementation of BST
#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *left, *right;
    Node(int value)
    {
        data = value;
        left = right = nullptr;
    }
};
Node *insert(Node *root, int target)
{
    // base case
    if (root == nullptr)
    {
        Node *temp = new Node(target);
        return temp;
    }
    // left
    if (target < root->data)
        root->left = insert(root->left, target);
    // right
    else
    {
        root->right = insert(root->right, target);
    }
    return root;
}
void inorder(Node *root)
{
    if (root == nullptr)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
int main()
{
    int arr[] = {6, 3, 17, 5, 11, 18, 2, 1, 20, 14};
    Node *root = nullptr;
    for (int i = 0; i < 10; i++)
        root = insert(root, arr[i]);
    inorder(root);
    return 0;
}