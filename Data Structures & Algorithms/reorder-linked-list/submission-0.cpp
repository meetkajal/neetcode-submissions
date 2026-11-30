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

 ListNode * reverse(ListNode * head2){
	
	ListNode * prev=nullptr;
	
	ListNode * curr=head2;
	
	ListNode * next;
	
	while(curr!=nullptr){
		
		next=curr->next;
		
		curr->next=prev;
		
		prev=curr;
		 
		curr=next;
		
	}
	return prev;
}

class Solution {
public:
    ListNode * reorderList(ListNode* head) {

        	ListNode * slow=head;
	
	ListNode * fast=slow->next;
	
	while(fast && fast->next){	
	slow=slow->next;	
	fast=fast->next->next;
	
	}
	// Splite the link into two halfs
	ListNode * head1=head;
	
	ListNode * head2= slow->next;
	
	slow->next=nullptr;
	
	// Reverse the second half
	
   head2=	reverse(head2);
	
	// Merge the alternate Nodes
	
	head=new ListNode(0);
	ListNode * curr=head;
	
	while(head1||head2){
		
		if(head1){
			
			curr->next=head1;
			
			curr=curr->next;
			
			head1=head1->next;
				
		}
		
		if(head2){
			
				curr->next=head2;
			
			curr=curr->next;
			
			head2=head2->next;	
			
		}
		
	}
	return head->next;	
	
        
    }
};

void printList(ListNode * head){
	
	while(head!=nullptr){
		
		cout<<head->val;
		
		if(head->next!=nullptr){
			
			cout<<"->";
		}
		
			head=head->next;
	}
	

	
	
}
