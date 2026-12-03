/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 int countNodes(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }

    return 1 + countNodes(root->left)
             + countNodes(root->right);
}

void inorder(struct TreeNode* root, int* vetor, int* i) {
    if (root == NULL) return;
    
    inorder(root->left, vetor, i);
    vetor[(*i)++] = root->val; 
    inorder(root->right, vetor, i);
}

int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int tam = countNodes(root);
    int* vetor = (int *)malloc(sizeof(int)*tam);
    int i = 0;
    *returnSize = tam;

    inorder(root, vetor, &i);

    return vetor;
}
