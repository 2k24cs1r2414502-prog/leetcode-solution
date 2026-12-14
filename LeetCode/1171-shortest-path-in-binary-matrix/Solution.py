
class Solution(object):
    def shortestPathBinaryMatrix(self, grid):
        n = len(grid)
        if grid[0][0] == 1 or grid[n-1][n-1] == 1:
            return -1
        q = [(0, 0, 1)]
        direction = [
            [-1,-1], [-1,0], [-1,1],[0,-1],[0,1],[1,-1],  [1,0],  [1,1]]
        grid[0][0] = 1
        while q:
            cr, cc, s = q.pop(0)
            if cr == n-1 and cc == n-1:
                return s
            for dr, dc in direction:
                nr = cr + dr
                nc = cc + dc
                if (0 <= nr < n and 0 <= nc < n
                    and grid[nr][nc] == 0):
                    q.append((nr, nc, s+1))
                    grid[nr][nc] = 1

        return -1
