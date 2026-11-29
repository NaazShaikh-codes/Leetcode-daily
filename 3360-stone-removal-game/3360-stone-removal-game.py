class Solution(object):
    def canAliceWin(self, n):
        remaining = n
        required = 10
        alice_turn = True
        while True:
            if remaining < required:
                return not alice_turn
            remaining -= required
            required -= 1
            alice_turn = not alice_turn