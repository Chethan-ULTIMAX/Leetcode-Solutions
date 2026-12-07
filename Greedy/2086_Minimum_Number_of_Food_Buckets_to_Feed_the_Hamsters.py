class Solution(object):
    def minimumBuckets(self, hamsters):
        """
        :type hamsters: str
        :rtype: int
        """
        return -1 if 'HHH' in hamsters or hamsters[:2] == 'HH' or hamsters[-2:] == 'HH' or hamsters == 'H' else hamsters.count('H') - hamsters.count('H.H')
