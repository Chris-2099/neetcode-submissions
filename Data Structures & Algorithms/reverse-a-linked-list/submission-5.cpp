/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if(!head) return nullptr;

        stack<ListNode*> st;
        ListNode* dummy = head;
        // get all nodes
        while(dummy){
            st.push(dummy);
            dummy = dummy->next;
        }
        // reverse list
        ListNode* result = st.top();
        st.pop();
        dummy = result;

        while(!st.empty()){
            dummy->next = st.top();
            st.pop();
            dummy = dummy->next;            
        }
        dummy->next = nullptr;            
        return result;
    }
};
