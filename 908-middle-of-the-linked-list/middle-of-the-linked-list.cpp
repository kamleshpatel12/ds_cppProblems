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
    ListNode* middleNode(ListNode* head) {
        // ListNode*slow = head;
        // ListNode*fast = head;
        // while(fast!=nullptr && fast->next!=nullptr){
        //     slow = slow->next;
        //     fast  = fast->next->next;
        // }
        // return slow;

        ListNode*temp = head;
        int count =0;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        ListNode*temp1 = head;
        int last = (count/2)+1;
        while(temp1!=nullptr){
          last = last-1;
          if(last==0){
            break;
          }
          temp1= temp1->next;
        }
        return temp1;
    }
};