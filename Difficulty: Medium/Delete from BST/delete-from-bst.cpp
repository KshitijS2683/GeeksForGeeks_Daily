class Solution {
  public:
    void update(Node* &root, Node* &prev, int dir, int x)
    {
        if(root == NULL)
        {
            return;
        }
        if (x < root->data)
        {
            update(root->left, root, 0, x);
        }
        else if (x > root->data)
        {
            update(root->right, root, 1, x);
        }

        else if(root->data == x)
        {
            Node* old = root;

            if(root->left == NULL && root->right == NULL)
            {
                if(dir == 1)
                {
                    prev->right = NULL;
                }
                else
                {
                    prev->left = NULL;
                }
            }
            else if(root->left != NULL && root->right == NULL)
            {
                if(dir == 1)
                {
                    prev->right = root->left;
                }
                else
                {
                    prev->left = root->left;
                }
            }
            else if(root->left == NULL && root->right != NULL)
            {
                if(dir == 1)
                {
                    prev->right = root->right;
                }
                else
                {
                    prev->left = root->right;
                }
            }
            else
            {
                Node* temp = root->right;
                while(temp->left != NULL)
                {
                    temp = temp->left;
                }
                temp->left = root->left;

                if(dir == 1)
                {
                    prev->right = root->right;
                }
                else
                {
                    prev->left = root->right;
                }
            }

            delete old;
        }
    }

    Node* delNode(Node* root, int x)
    {
        Node dummy(-1);
        Node* dual = &dummy;
        dual->right = root;
        update(root, dual, 1, x);
        return dual->right;
    }
};