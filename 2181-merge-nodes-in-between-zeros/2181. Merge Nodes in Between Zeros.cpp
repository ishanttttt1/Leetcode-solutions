class Solution{
public:
    ListNode* mergeNodes(ListNode* head){
        int runningsum=0;
        ListNode*traversal=head->next;
        ListNode*modify=head;
        while(traversal!=nullptr){
        if(traversal->val!=0){
            runningsum=runningsum+traversal->val;
            traversal=traversal->next;
        }
        else{
            modify->val=runningsum;
            modify->next=traversal->next;
            runningsum=0;
            modify=modify->next;
            traversal=traversal->next;
        }
        }
    return head;
    }
};