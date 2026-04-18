#include<iostream>
#include"tree.h"

int main() {
	Node* root = nullptr;
	int values[] = { 10, 5, 18, 3, 8, 13, 1, 4, 15, 16 };

	for (int v : values) {
		root = insert(root, v);
	}

	std::cout << "IN-ORDER: ";
	inorder(root);
	std::cout << std::endl;

	if (isBST(root)) {
		std::cout << "The tree is a search tree" << std::endl;
	}
	else {
		std::cout << "The tree insn't a search tree" << std::endl;
	}
}