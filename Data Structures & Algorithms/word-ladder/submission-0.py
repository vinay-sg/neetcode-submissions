class Solution:
    def ladderLength(self, b: str, e: str, wl: list[str]) -> int:
        if e not in wl:
            return 0
        
        nei = collections.defaultdict(list)
        wl.append(b)

        for word in wl:
            for j in range(len(word)):
                pattern = word[:j]+'*'+word[j+1:]
                nei[pattern].append(word)
        
        visited = set([b])
        q = deque([b])
        ans = 1
        while q:
            for i in range(len(q)):
                word = q.popleft()
                if word == e:
                    return ans
                for j in range(len(word)):
                    pattern = word[:j]+'*'+word[j+1:]
                    for neiWord in nei[pattern]:
                        if neiWord not in visited:
                            visited.add(neiWord)
                            q.append(neiWord)

            ans+=1
        return 0