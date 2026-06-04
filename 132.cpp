#include <iostream>
#include <string>
using namespace std;
struct tNode {
  string data;
  struct tNode *left;
  struct tNode *right;
};

// Function to create a new node
tNode *newNode(string data) {
  tNode *node = new tNode;
  node->data = data;
  node->left = NULL;
  node->right = NULL;
  return node;
}

// Function to insert nodes in level order
tNode *insertLevelOrder(string arr[], tNode *root, int i, int n) {
  // Base case for recursion
  if (i < n) {
    tNode *temp = newNode(arr[i]);
    root = temp;

    // insert left child
    root->left = insertLevelOrder(arr, root->left, 2 * i + 1, n);

    // insert right child
    root->right = insertLevelOrder(arr, root->right, 2 * i + 2, n);
  }
  return root;
}
//а) Інфіксний обхід (Inorder)
void Inorder(tNode *node) {
    if (node != NULL) {
        Inorder(node->left); // 1. Ліве піддерево
        cout << node->data << " "; // 2. Корінь
        Inorder(node->right); // 3. Праве піддерево
    }
}
//б) Префіксний обхід (Preorder)
void Preorder(tNode *node) {
    if (node != NULL) {
        cout << node->data << " "; // 1. Корінь
        Preorder(node->left); // 2. Ліве піддерево
        Preorder(node->right); // 3. Праве піддерево
    }
}
//в) Постфіксний обхід (Postorder)
void Postorder(tNode *node) {
    if (node != NULL) {
        Postorder(node->left); // 1. Ліве піддерево
        Postorder(node->right); // 2. Праве піддерево
        cout << node->data << " "; // 3. Корінь
    }
}
// Function to delete the given tree
void deleteTree(tNode *node) {
  if (node == NULL)
    return;

  /* first delete both subtrees */
  deleteTree(node->left);
  deleteTree(node->right);

  /* then delete the node */
  // std::cout << "Deleting node: " << node->data << std::endl;
  delete node;
}

// Driver program to test above function
int main() {
    
  const int size = 7; // Size of the tree
  string arr[size];
  for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
  tNode *root = NULL;
  root = insertLevelOrder(arr, root, 0, size);
  
  Inorder(root);
  cout << endl;
  Preorder(root);
  cout << endl;
  Postorder(root);
  cout << endl;

  deleteTree(root);
  root = NULL;

  return 0;
}