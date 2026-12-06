class Solution {
public:
    vector<int> v = {};

    void go(TreeNode* root){
        if(root == NULL){
            return;
        }
        go(root->left);
        v.push_back(root->val);
        go(root->right);
    }

    bool isValidBST(TreeNode* root) {
        v.clear();
        if(root == NULL){
            return true;
        }
        if((root->left == NULL) && (root->right == NULL)){
            return true;
        }

        go(root);

        int si = v.size();
        for(int i = 0 ; i < si - 1;i++){
            if(v[i] >= v[i + 1]){
                return false;
            }
        }
        return true;
    }
};