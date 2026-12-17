/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public ListNode KthNode(ListNode temp,int k){
       for(int i=1;i<k;i++){
        if(temp==null)  return null;
        temp=temp.next;
       }
       return temp;
        }
    
    public ListNode reverse(ListNode head){
      if(head==null) return null;
        if(head.next==null) return head;
        ListNode curr=head;
        ListNode prev=null;
        ListNode next;
        while(curr!=null){
        next=curr.next;
        curr.next=prev;
        prev=curr;
        curr=next;
        }
        return prev;
}

    public ListNode reverseKGroup(ListNode head, int k) {
        ListNode temp=head;
        
        ListNode prev=null;
        while(temp!=null){
            ListNode kth=KthNode(temp,k);

            if(kth==null){
                if(prev!=null){
                    prev.next= temp;
                    break;
                }
            }
            ListNode nextNode = kth.next;
            kth.next=null;
            reverse(temp);
            if(temp==head){
                head=kth;
            }
            else{
                prev.next=kth;
            
            }
             prev=temp;
             temp=nextNode;
        }
        return head;
    }
}