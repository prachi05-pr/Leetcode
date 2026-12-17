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
    public ListNode rotateRight(ListNode head, int k) {

         if(head == null || head.next == null || k == 0) {
            return head;
        }

        int n=0;
        ListNode temp=head;
        while(temp!=null){
        n++;
        temp=temp.next;
        }
        int k_r= k %n;
        //make head== n - k_r 
        //prev node ka connection tod 
        //node node ka jod

         if(k_r == 0) {
            return head;
        }

        // Step 3: Find new tail (n - k_r - 1)
        temp = head;

        for(int i = 1; i < n - k_r; i++) {
            temp = temp.next;
        }
         
         ListNode newHead=temp.next;
         temp.next=null;

         ListNode tail=newHead;
         while(tail.next!=null){
            tail=tail.next;
         }

         tail.next=head;
         return newHead;
    }
}