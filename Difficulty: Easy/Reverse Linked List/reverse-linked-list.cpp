/* Structure of Linked List Node
class Node {
 public:
    int data ;
    Node *next ;

    Node(int x) {
        data = x ;
        next = nullptr ;
    }
};
*/

class Solution {
  public:
    Node* reverseList(Node* head) {
        // code here
        Node*curr=head;
        Node*pre=NULL;
        
        while(curr)
        {
            Node* move = curr->next;
        
           curr->next = pre;

           pre = curr;
           curr = move;
       }
        
        return pre;
           
    }
};