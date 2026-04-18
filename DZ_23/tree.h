#pragma once

struct Node {
	int data;
	Node* left = nullptr;
	Node* right = nullptr;
};

Node* insert(Node* root, int value);
void inorder(Node* root);
bool isBST(Node* root);
