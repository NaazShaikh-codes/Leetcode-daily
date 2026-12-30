class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        seen = set()
        duplicate = set()
        for char in arr:
            if char in seen:
                duplicate.add(char)
            else:
                seen.add(char)
        count = 0
        for char in arr:
            if char not in duplicate:
                count += 1
                if count == k:
                    return char
        return ""
        