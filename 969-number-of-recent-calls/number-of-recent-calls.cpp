class RecentCounter {
    queue<int>q;
    int requests;
public:
    RecentCounter() {
        requests = 0;
    }
    int ping(int t) {
        q.push(t);
        requests++;
        while(q.front() < t-3000){
            q.pop();
            requests--;
        }
        return requests;
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */