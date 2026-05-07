#include <iostream>
using namespace std;

struct node {
    int data;
    node *left;
    node *right;

    node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    };
};

class BST {
    private:
        node *root;

        node *insertRecursive(node *currNode, int val) {
            if(currNode == nullptr) return (new node(val));
            if(val < currNode->data) {
                currNode->left = insertRecursive(currNode->left, val);
            }
            if(val > currNode->data) {
                currNode->right = insertRecursive(currNode->right, val);
            }
            return currNode;
        }

        node *findMin(node *curr) {
            //The smallest value is always the leftmost node
            while(curr && curr->left != nullptr) {
                curr = curr->left;
            }
            return curr;
        }

        node *deleteRecursive(node *curr, int val) {
            if(curr == nullptr) return nullptr;      //if tree is empty or node not found

            //Node searching
            if(val < curr->data) {
                curr->left = deleteRecursive(curr->left, val);
            } else if(val > curr->data) {
                curr->right = deleteRecursive(curr->right, val);
            } else {  //Node found, now deletion
                // Cases : either one child or no child
                if(curr->left == nullptr) {
                    node *temp = curr->right;
                    delete curr;
                    return temp; 
                }
                if(curr->right == nullptr) {
                    node *temp = curr->left;
                    delete curr;
                    return temp;
                }

                // Case : two child
                node *temp = findMin(curr->right);

                curr->data = temp->data;

                curr->right = deleteRecursive(curr->right, temp->data);
            }
            return curr;
        }

        bool find(node *curr, int val) {
            if(curr == nullptr) return false;

            if(curr->data == val) return true;

            if(val < curr->data) {
                if(find(curr->left, val)) {
                    cout << curr->data << " ";
                    return true;
                }   
            } else {
                if(find(curr->right, val)) {
                    cout << curr->data << " ";
                    return true;
                }
            }
            return false;
        }

        void inOrder(node *currNode) {
            if(currNode == nullptr) return;

            inOrder(currNode->left);
            cout << currNode->data << " ";
            inOrder(currNode->right);
        }

        void preOrder(node *currNode) {
            if(currNode == nullptr) return ;

            cout << currNode->data << " ";
            preOrder(currNode->left);
            preOrder(currNode->right);
        }

        void postOrder(node *currNode) {
            if(currNode == nullptr) return;
            postOrder(currNode->left);
            postOrder(currNode->right);
            cout << currNode->data << " ";
        }
    public:
        BST() {
            root = nullptr;
        }

        void insert(int val) {
            root = insertRecursive(root, val);
            cout << val << " Inserted" << endl;
        }

        void search(int val) {
            cout << "Ancestors of " << val << ": ";
            
            if(!find(root, val)) {
                cout << "Not found" << endl;
            }
            cout << endl;
        }

        void display() {
            cout << "InOrder: ";
            inOrder(root);
            cout << endl;

            cout << "PreOrder: ";
            preOrder(root);
            cout << endl;

            cout << "PostOrder: ";
            postOrder(root);
            cout << endl;
        }

        void remove(int val) {
            root = deleteRecursive(root, val);
        }

};


int main() {
    BST t;

    t.insert(69);
    t.insert(100);
    t.insert(20);
    t.insert(50);
    t.insert(18);
    t.insert(79);
    t.insert(71);
    t.insert(30);

    t.display();

    t.remove(20);

    t.display();

    t.search(50);
    return 0;
}