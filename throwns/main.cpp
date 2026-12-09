/*
 *  game of throwns
 *
    n = 5
    children: 0  1  2  3  4
    commands: 8 -2 3 undo 2

    Start at child 0.

    Dry run:
        +8      -2      +3
    0 ----> 3 ----> 1 ----> 4

        undo    undo
    4 ------> 1 ------> 3

    We can use modulo to wrap around the circle.
    next_position = (current + throw + n) % n

    We can use a stack to save previous positions
    because undo follows LIFO order.

    Command     Current     Stack (bottom -> top)
    start       0           []
    8           3           [0]
    -2          1           [0, 3]
    3           4           [0, 3, 1]
    undo 2      3           [0]

    Approach:
    - Initialize current = 0 and an empty stack.
    - For every throw:
        - Push current onto the stack.
        - Calculate the next position using modulo.
    - For undo k:
        - Pop k times, updating current each time.
    - Return current.

    Final answer: 3
 *
 * 
 * */
