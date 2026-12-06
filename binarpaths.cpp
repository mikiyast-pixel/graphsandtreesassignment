class Solution {
public:
    vector<string> answer = {};

    void go(TreeNode* node, string s){
        if(node == NULL){
            return;
        }

        s += "->";
        s += to_string(node->val);

        if((node->left == NULL) && (node->right == NULL)){
            answer.push_back(s);
            return;
        }

        if(node->left != NULL){
            go(node->left, s);
        }
        if(node->right != NULL){
            go(node->right, s);
        }
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        answer.clear();
        if(root == NULL){
            return answer;
        }

        string start = to_string(root->val);

        if((root->left == NULL) && (root->right == NULL)){
            answer.push_back(start);
            return answer;
        }

        if(root->left != NULL){
            go(root->left, start);
        }
        if(root->right != NULL){
            go(root->right, start);
        }

        return answer;
    }
};