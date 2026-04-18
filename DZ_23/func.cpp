#include<iostream>
#include"tree.h"

Node* insert(Node* root, int value) {
	if (root == nullptr) {
		return new Node{ value };
	}
	if (value < root->data) {
		root->left = insert(root->left, value);
	}
	else if (value > root->data) {
		root->right = insert(root->right, value);
	}
	return root;
}

void inorder(Node* root) {
	if (root == nullptr)return;
	inorder(root->left);
	std::cout << root->data << " ";
	inorder(root->right);
}

bool checkBST(Node* root, int& prevValue) {
	if (root == nullptr) return true;

	if (!checkBST(root->left, prevValue)) return false;

	if (root->data <= prevValue)return false;
	prevValue = root->data;

	return checkBST(root->right, prevValue);
}

bool isBST(Node* root) {
	int min_value = INT_MIN;
	return checkBST(root, min_value);
}