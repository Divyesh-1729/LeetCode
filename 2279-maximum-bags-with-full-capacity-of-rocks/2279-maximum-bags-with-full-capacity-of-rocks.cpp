class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int n=rocks.size();
        vector<long long>req;
        for(int i=0;i<n;i++)
        {
            int alreadyahe=rocks[i];
            int capacityahe=capacity[i];
            int lagnarahe= capacityahe-alreadyahe;

            req.push_back(lagnarahe);
        }

        sort(req.begin(),req.end());

        int count=0;
        long long i=0;
        while(i<n)
        {
            if(additionalRocks>=req[i])
            {
                additionalRocks=additionalRocks-req[i];
                count++;
            }
            i++;
        }
        return count;
    }
};