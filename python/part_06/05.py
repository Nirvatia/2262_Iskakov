board = [input() for _ in range(8)]

white_moves = 0
black_moves = 0

for row in range(8):
    for col in range(8):
        if board[row][col] == 'b':
            if row == 1 and board[row + 1][col] == '.' and board[row + 2][col] == '.':
                black_moves += 1
            if row == 1 and board[row + 1][col] == '.':
                black_moves += 1
            if row > 1 and board[row + 1][col] == '.':
                black_moves += 1

            if col - 1 >= 0 and board[row + 1][col - 1] == 'w':
                black_moves += 1
            if col + 1 < 8 and board[row + 1][col + 1] == 'w':
                black_moves += 1

        if board[row][col] == 'w':
            if row == 6 and board[row - 1][col] == '.' and board[row - 2][col] == '.':
                white_moves += 1
            if row == 6 and board[row - 1][col] == '.':
                white_moves += 1
            if row < 6 and board[row - 1][col] == '.':
                white_moves += 1

            if col - 1 >= 0 and board[row - 1][col - 1] == 'b':
                white_moves += 1
            if col + 1 < 8 and board[row - 1][col + 1] == 'b':
                white_moves += 1

print(f"{white_moves} {black_moves}")