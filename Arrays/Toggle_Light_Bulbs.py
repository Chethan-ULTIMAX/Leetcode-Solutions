class Solution(object):
    def toggleLightBulbs(self, bulbs):
        """
        :type bulbs: List[int]
        :rtype: List[int]
        """
        freq = {}
        for i in bulbs:
            freq[i] = freq.get(i,0) + 1
        ans = []
        for key, value in freq.items():
            if value % 2 != 0:
                ans.append(key)
        ans.sort()
        return ans