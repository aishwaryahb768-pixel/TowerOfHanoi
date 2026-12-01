# TowerOfHanoi
It is a mathematical puzzle consisting 3 rods and a number of disks of different sizes.
Rules : * Move only one disk at a time.
        * Only the top disk of a rod can be moved.
        * A larger disk cannot be placed on a smaller disk.
        * Move all disks from the first rod (A) to the third rod (C), using the second rod (B) as auxiliary.
Algorithm (Recursive) : * To move n disks from rod A to rod C using rod B:
                        * Move n-1 disks from A to B using C.
                        * Move the largest disk from A to C.
                        * Move n-1 disks from B to C using A.
