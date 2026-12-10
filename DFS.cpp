#include <iostream>
#include <stack>
using namespace std;
template <typename type>
class Tree
{
    struct Node
    {
        type data;
        Node *left, *right;

        Node(type value)
        {
            data = value;
            left = right = nullptr;
        }
    };

public:
    Node *Root;
    Tree()
    {

        Root = new Node('F');
        Root->left = new Node('B');
        Root->right = new Node('G');

        Root->left->left = new Node('A');
        Root->left->right = new Node('D');

        Root->left->right->left = new Node('C');
        Root->left->right->right = new Node('E');

        Root->right->right = new Node('I');
        Root->right->right->left = new Node('H');
    }
    void DFS()
    {
        if (Root == nullptr)
            return;
        stack<Node *> nodes;
        nodes.push(Root);
        while (!nodes.empty())
        {
            Node *ptr = nodes.top();
            nodes.pop();
            cout << ptr->data << " ";
            if (ptr->left != nullptr)
                nodes.push(ptr->left);
            if (ptr->right != nullptr)
                nodes.push(ptr->right);
        }
    }
};

int main()
{
    Tree<char> T;
    cout << "DFS traversal: ";
    T.DFS();

    return 0;
}