class Solution {
public:
    bool check_one(TreeNode* node){
        if(node == NULL){
            return false;
        }

        bool l = check_one(node->left);
        bool r = check_one(node->right);

        if(l == false){
            node->left = NULL;
        }
        if(r == false){
            node->right = NULL;
        }

        if((node->val == 1) || (l == true) || (r == true)){
            return true;
        }
        else{
            return false;
        }
    }

    TreeNode* pruneTree(TreeNode* root) {
        if(root == NULL){
            return NULL;
        }
        if((root->left == NULL) && (root->right == NULL)){
            if(root->val == 0){
                return NULL;
            }
            else{
                return root;
            }
        }

        bool ok = check_one(root);
        if(ok == false){
            return NULL;
        }
        else{
            return root;
        }
    }
};