class Solution {
public:
    bool found = false;

    void check_path(TreeNode* node, int sum, int target){
        if(node == NULL){
            return;
        }

        sum += node->val;

        if((node->left == NULL) && (node->right == NULL)){
            if(sum == target){
                found = true;
            }
            return;
        }

        if(node->left != NULL){
            check_path(node->left, sum, target);
        }
        if(node->right != NULL){
            check_path(node->right, sum, target);
        }
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        found = false;
        if(root == NULL){
            return false;
        }
        if((root->left == NULL) && (root->right == NULL)){
            if(root->val == targetSum){
                return true;
            }
            else{
                return false;
            }
        }

        check_path(root, 0, targetSum);

        if(found == true){
            return true;
        }
        else{
            return false;
        }
    }
};