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
    public ListNode deleteMiddle(ListNode head) {
        ListNode temp=head;
        int n=0;
        while(temp!=null){
            temp=temp.next;
            n++;
        }
         temp=head;
         
         if(n==1){
            return null;
        }
        n/=2;

        
        for(int i=0;i<n-1;i++){
        temp=temp.next;
        }
        temp.next=temp.next.next;
        return head;
    }
}