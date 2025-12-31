class Solution
{
public:
    ListNode *middleNode(ListNode *head)
    {
        // Starting both pointers at the head keeps slow one hop along for each pair of fast
        // hops.
        ListNode *fast = head;
        ListNode *slow = head;

        // Short-circuit evaluation checks the current node before reading
        // its link. The second hop may safely land on null.
        while (fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        // For an even-length list, slow ends at the second of the two middle nodes.
        return slow;
    }
};

#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    return 0;
}