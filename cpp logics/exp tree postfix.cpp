#include <iostream>
#include <stack>
using namespace std;

class Node
{
public:
    char data;
    Node *left, *right;

    Node(char x)
    {
        data = x;
        left = right = NULL;
    }
};

// Check operator
bool isOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

// Create Expression Tree
Node* buildTree(string postfix)
{
    stack<Node*> s;

    for(int i = 0; i < postfix.length(); i++)
    {
        char c = postfix[i];

        if(!isOperator(c))
        {
            s.push(new Node(c));
        }
        else
        {
            Node* temp = new Node(c);

            temp->right = s.top();
            s.pop();

            temp->left = s.top();
            s.pop();

            s.push(temp);
        }
    }

    return s.top();
}

// Print Infix Expression
void inorder(Node* root)
{
    if(root == NULL)
        return;

    if(root->left == NULL && root->right == NULL)
    {
        cout << root->data;
        return;
    }

    cout << "(";
    inorder(root->left);
    cout << root->data;
    inorder(root->right);
    cout << ")";
}

// Evaluate Expression Tree
int evaluate(Node* root)
{
    if(root->left == NULL && root->right == NULL)
        return root->data - '0';

    int l = evaluate(root->left);
    int r = evaluate(root->right);

    if(root->data == '+')
        return l + r;

    if(root->data == '-')
        return l - r;

    if(root->data == '*')
        return l * r;

    if(root->data == '/')
        return l / r;

    return 0;
}

int main()
{
    string postfix = "53+82-*";

    Node* root = buildTree(postfix);

    cout << "Postfix: " << postfix << endl;

    cout << "Infix: ";
    inorder(root);

    cout << endl;

    cout << "Result: " << evaluate(root);

    return 0;
}
