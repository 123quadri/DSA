#include "TrieNode.h"
#include<string>

using namespace std;
class Trie{

    TrieNode* root;

    void insertWord(TrieNode* root , string word)
     {
        if(word.size() == 0)
        {
            root->isTerminal = true;
            return;
        }

        int index = word[0] - 'a';
        TrieNode* child;
        if(root->children[index] != NULL)
        {
            child = root->children[index];
        }
        else
        {
            child = new TrieNode(word[0]);
            root->children[index] = child;
        }

        insertWord(child , word.substr(1));
     }
    bool search(TrieNode *root , string word) {
        // Write your code here
        if(word.size() == 0)
        {
            if(root->isTerminal == true)
            {
                return true;
            }

            else
            {
                return false;
            }
        }

        int index = word[0] - 'a';
        TrieNode * child;
        if(root->children[index] != NULL)
        {
            child = root->children[index];
            return search(child , word.substr(1));
        }
        else
        {
            return false;
        }
    }
    void removeWord(TrieNode *root , string word)
    {
        if(word.size() == 0)
        {
            root->isTerminal = false;
            return;
        }

        int index = word[0] - 'a';
        TrieNode* child;
        if(root->children[index] != NULL)
        {
            child = root->children[index];
        }
        else
        {
            return;
        }
        removeWord(child , word.substr(1));
        if(child->isTerminal == false)
        {
            for(int i = 0 ;i<26;++i)
            {
                if(child->children[i] != NULL)
                {
                    return;
                }
            }
        }
        delete child;
        root->children[index] = NULL;
    }
    public:
    Trie()
    {
        root = new TrieNode('\0');
    }
    void insertWord( string word)
     {
        insertWord(root , word);
     }
    bool search(string word) 
    {
       return  search (root,  word);
    }
    void removeWord(string word)
    {
        removeWord(root , word);
    }
};