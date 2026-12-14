// Last updated: 12/14/2026, 2:53:13 PM
1
2class Solution {
3public:
4    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
5
6        int maxWindowSum = 0, currentWindowSum = 0;
7        int maxSatisfaction = 0, currentSatisfaction = 0;
8
9        int s = 0, e = minutes - 1;
10
11        // Calculate unsatisfied customers in first window
12        for (int i = 0; i < minutes; i++) {
13            currentWindowSum += customers[i] * grumpy[i];
14        }
15
16        maxWindowSum = currentWindowSum;
17
18        // Calculate initial satisfaction
19        for (int i = 0; i < customers.size(); i++) {
20            if (grumpy[i] == 0 || i < minutes) {
21                currentSatisfaction += customers[i];
22            }
23        }
24
25        maxSatisfaction = currentSatisfaction;
26
27        // Sliding window
28        for (int i = minutes; i < customers.size(); i++) {
29
30            currentWindowSum += customers[i] * grumpy[i]
31                              - customers[i - minutes] * grumpy[i - minutes];
32
33            if (grumpy[i] == 1) {
34                currentSatisfaction += customers[i];
35            }
36
37            if (grumpy[i - minutes] == 1) {
38                currentSatisfaction -= customers[i - minutes];
39            }
40
41            if (currentSatisfaction > maxSatisfaction &&
42                currentWindowSum > maxWindowSum) {
43
44                maxSatisfaction = currentSatisfaction;
45                maxWindowSum = currentWindowSum;
46
47                s = i - minutes + 1;
48                e = i;
49            }
50        }
51
52        // Verify using selected window
53        int check = 0;
54
55        for (int i = 0; i < customers.size(); i++) {
56            if (grumpy[i] == 0 || (i >= s && i <= e)) {
57                check += customers[i];
58            }
59        }
60
61        return check;
62    }
63};
64