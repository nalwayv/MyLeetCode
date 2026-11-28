class Solution:
    def findSubtreeSizes(self, parent: list[int], s: str) -> list[int]:
        """3331. Find Subtree Sizes After Changes
        """
        n: int = len(parent)
        head: list[int] = [-1] * n
        nxt: list[int] = [-1] * n
        sizes: list[int] = [1] * n
        last: list[int] = [-1] * 26

        for i, p, in enumerate(parent):
            if p != -1:
                nxt[i] = head[p]
                head[p] = i

        def dfs(node: int = 0, parent: int = -1) -> None:
            current: int = ord(s[node]) - ord('a')
            prev: int = last[current]

            last[current] = node

            child: int = head[node]
            while child != -1:
                dfs(child, node)
                child = nxt[child]
            last[current] = prev

            if parent != -1:
                sizes[prev if prev != -1 else parent] += sizes[node]

        dfs()

        return sizes
