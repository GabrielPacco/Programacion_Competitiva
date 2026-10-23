"""LeetCode 1768 - Merge Strings Alternately, más la versión para k palabras."""
from collections import deque


class Solution:
    def mergeAlternately(self, word1: str, word2: str) -> str:
        res = []
        n = max(len(word1), len(word2))
        for i in range(n):
            if i < len(word1):
                res.append(word1[i])
            if i < len(word2):
                res.append(word2[i])
        return "".join(res)


def merge_k(words):
    # round-robin con cola: O(total de letras + k)
    q = deque((w, 0) for w in words if w)
    res = []
    while q:
        w, i = q.popleft()
        res.append(w[i])
        if i + 1 < len(w):
            q.append((w, i + 1))
    return "".join(res)


if __name__ == "__main__":
    s = Solution()
    casos = [("abc", "pqr", "apbqcr"), ("ab", "pqrs", "apbqrs"), ("abcd", "pq", "apbqcd"), ("a", "z", "az")]
    for w1, w2, esperado in casos:
        r = s.mergeAlternately(w1, w2)
        print(f"{w1!r} + {w2!r} -> {r!r}  {'OK' if r == esperado else 'FALLA, esperado ' + repr(esperado)}")
        assert merge_k([w1, w2]) == esperado
    r = merge_k(["abc", "pq", "xyzw"])
    print(f"k palabras ['abc','pq','xyzw'] -> {r!r}  {'OK' if r == 'apxbqyczw' else 'FALLA'}")
