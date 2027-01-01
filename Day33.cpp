#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

int main() {
    int n;
    cin >> n;

    Node *head = NULL, *tail = NULL;
    vector<Node*> v;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        Node* temp = new Node(x);
        v.push_back(temp);

        if (head == NULL)
            head = tail = temp;
        else {
            tail->next = temp;
            tail = temp;
        }
    }

    int pos;
    cin >> pos;

    if (pos != -1)
        tail->next = v[pos];

    Node *slow = head, *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            cout << "True";
            return 0;
        }
    }

    cout << "False";

    return 0;
}
