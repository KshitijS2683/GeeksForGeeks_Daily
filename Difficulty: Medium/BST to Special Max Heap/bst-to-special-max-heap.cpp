/* Binary Tree Node Structure
class Node {
    public:
        int data;
        Node* left;
        Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    void revinorder(Node* root,vector<int> &ans)
    {
        if(root != NULL)
        {
            revinorder(root->left,ans);
            ans.push_back(root->data);
            revinorder(root->right,ans);
        }
        
    }
    int construct(Node* root,vector<int> &ans,int index)
    {
        if(root != NULL)
        {
            if(root->left != NULL)
            {
                index = construct(root->left,ans,index);
            }
            if(root->right != NULL)
            {
                index = construct(root->right,ans,index);
            }
            root->data = ans[index++];
            return index;
        }
        return index;
    }
    void convertToMaxHeap(Node* root) {
        // code here
        vector<int> ans;
        revinorder(root,ans);
        int index = 0;
        index = construct(root,ans,index);
        
    }
};
