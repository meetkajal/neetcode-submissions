/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {

        	if(head==nullptr)
		return head;
        	Node * curr=head;
	
	while(curr!=nullptr){
		
		Node * newNode=new Node(curr->val);
		
		newNode->next=curr->next;
		
		curr->next=newNode;
		
		curr=newNode->next;
		
	}
	// 2. Wire up random pointers on the cloned nodes
	
	curr=head;
	while(curr!=nullptr){
		
		if(curr->random!=nullptr){
			curr->next->random=curr->random->next;
			
		}
		curr=curr->next->next;
	}
	
	// 3. Separate the original list and the cloned list
	
	curr=head;
	
	Node * newHead=head->next;
	
	Node * newCurr=newHead;
	
	while(curr!=nullptr){
		
		curr->next=newCurr->next;
		
		curr=curr->next;
		
		if(curr!=nullptr){
			
			newCurr->next=curr->next;
			newCurr=newCurr->next;
			
		}
		
	}
	return newHead;
        
    }
};
