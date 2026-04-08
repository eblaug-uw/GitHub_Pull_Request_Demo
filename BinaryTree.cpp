#include "BinaryTree.h"
#include <iostream>
#include <stack>

using namespace std;

namespace
{
    bool firstPrint = true;
}

BinaryTree::BinaryTree(Node *root) : root_(root)
{
}

BinaryTree::~BinaryTree()
{
    destroy(root_);
}

int BinaryTree::height() const
{
    return height(root_);
}

int BinaryTree::countNodes() const
{
    return countNodes(root_);
}

int BinaryTree::countLeaves() const
{
    return countLeaves(root_);
}

int BinaryTree::sum() const
{
    return sum(root_);
}

void BinaryTree::preOrder() const
{
    firstPrint = true;
    preOrder(root_);
    cout << endl;
}

void BinaryTree::inOrder() const
{
    firstPrint = true;
    inOrder(root_);
    cout << endl;
}

void BinaryTree::postOrder() const
{
    firstPrint = true;
    postOrder(root_);
    cout << endl;
}

void BinaryTree::preOrderIterative() const
{
    stack<Node *> s;
    bool first = true;

    if (root_ != nullptr)
    {
        s.push(root_);
    }

    while (!s.empty())
    {
        Node *current = s.top();
        s.pop();

        if (!first)
        {
            cout << " ";
        }
        cout << current->value;
        first = false;

        if (current->right != nullptr)
        {
            s.push(current->right);
        }
        if (current->left != nullptr)
        {
            s.push(current->left);
        }
    }

    cout << endl;
}

void BinaryTree::mirror()
{
    mirror(root_);
}

int BinaryTree::height(Node *node) const
{
    if (node == nullptr)
    {
        return 0;
    }

    int leftH = height(node->left);
    int rightH = height(node->right);
    return 1 + (leftH > rightH ? leftH : rightH);
}

int BinaryTree::countNodes(Node *node) const
{
    if (node == nullptr)
    {
        return 0;
    }
    return 1 + countNodes(node->left) + countNodes(node->right);
}

int BinaryTree::countLeaves(Node *node) const
{
    if (node == nullptr)
    {
        return 0;
    }
    if (node->left == nullptr && node->right == nullptr)
    {
        return 1;
    }
    return countLeaves(node->left) + countLeaves(node->right);
}

int BinaryTree::sum(Node *node) const
{
    if (node == nullptr)
    {
        return 0;
    }
    return node->value + sum(node->left) + sum(node->right);
}

void BinaryTree::preOrder(Node *node) const
{
    if (node == nullptr)
    {
        return;
    }

    if (!firstPrint)
    {
        cout << " ";
    }
    cout << node->value;
    firstPrint = false;

    preOrder(node->left);
    preOrder(node->right);
}

void BinaryTree::inOrder(Node *node) const
{
    if (node == nullptr)
    {
        return;
    }

    inOrder(node->left);

    if (!firstPrint)
    {
        cout << " ";
    }
    cout << node->value;
    firstPrint = false;

    inOrder(node->right);
}

void BinaryTree::postOrder(Node *node) const
{
    if (node == nullptr)
    {
        return;
    }

    postOrder(node->left);
    postOrder(node->right);

    if (!firstPrint)
    {
        cout << " ";
    }
    cout << node->value;
    firstPrint = false;
}

void BinaryTree::mirror(Node *node)
{
    if (node == nullptr)
    {
        return;
    }

    Node *temp = node->left;
    node->left = node->right;
    node->right = temp;

    mirror(node->left);
    mirror(node->right);
}

void BinaryTree::destroy(Node *node)
{
    if (node == nullptr)
    {
        return;
    }

    destroy(node->left);
    destroy(node->right);
    delete node;
}