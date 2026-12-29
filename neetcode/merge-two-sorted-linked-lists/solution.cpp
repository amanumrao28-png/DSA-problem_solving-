ListNode* ans=&dummy;
        while(list1!=NULL&&list2!=NULL)
        {
            if(list1->val>=list2->val)
            {
                ans->next=list2;
            }
                list2=list2->next;
            else
            {
        ListNode dummy(0);
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
public:
class Solution {

 */
 * };
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode *next;
 *     int val;