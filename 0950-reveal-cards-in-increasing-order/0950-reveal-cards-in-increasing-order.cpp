class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        sort(deck.begin(), deck.end());

        queue<int> q;

        for (int i = 0; i < deck.size(); i++) {
            q.push(i);
        }

        vector<int> ans(deck.size());

        int i = 0;

        while (!q.empty()) {
            // Reveal the top position
            ans[q.front()] = deck[i];
            q.pop();
            i++;

            // Move the next position to the bottom
            if (!q.empty()) {
                int t = q.front();
                q.pop();
                q.push(t);
            }
        }

        return ans;
    }
};