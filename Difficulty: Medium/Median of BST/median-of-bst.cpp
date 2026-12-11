/* Binary Tree Node Structure
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    void preorder(Node* root,vector<int> &out)
    {
        if(root != NULL)
        {
            preorder(root->left,out);
            out.push_back(root->data);
            preorder(root->right,out);
        }
    }
    int findMedian(Node* root) {
        // Code here
        vector<int> out;
        preorder(root,out);
        int n = out.size();
        if(n%2 == 0)
        {
            return out[(n/2) - 1];
        }
        else
        {
            return out[(n-1)/2];
        }
        return -1;
    }
};