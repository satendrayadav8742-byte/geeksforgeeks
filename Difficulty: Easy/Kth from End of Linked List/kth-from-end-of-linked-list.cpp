/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        // code here
        Node*move=head;
        int count=0;
        while(move!=nullptr)
        {
            move=move->next;
            count++;
        }
        if(count<k)
        return -1;
        int check=count-k;
        Node*temp=head;
        while(check)
        {
            temp=temp->next;
            check--;
        }
        return temp->data;
        
    }
};