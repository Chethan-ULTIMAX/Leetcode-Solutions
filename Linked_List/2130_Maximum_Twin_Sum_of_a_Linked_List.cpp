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
    int pairSum(ListNode* head) {
        vector<int> arr = {};
        ListNode* temp = head;
        while (temp) {
            arr.push_back(temp->val);
            temp = temp->next;
        }
        int n = arr.size();
        vector<int> a1(arr.begin(),arr.begin() + n/2);
        vector<int> a2(arr.begin() + n/2,arr.end());
        reverse(a2.begin(),a2.end());
        int ans = 0;
        for (int i = 0; i < n/2; i++) {
            ans = max(ans,a1[i]+a2[i]);
        }
        return ans;
    }
};