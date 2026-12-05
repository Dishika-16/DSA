
class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int totalCells = n * n;
        int weightLimit = maxWeight / w;

        return min(totalCells, weightLimit);
    }
};