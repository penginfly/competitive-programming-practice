# [A10 - Resort Hotel](https://atcoder.jp/contests/tessoku-book/tasks/tessoku_book_j)

工事中の区間 `[l, r]` を除くと、使える部屋は左側と右側に分かれる。
それぞれの最大定員をすぐに調べられるよう、先に両端から最大値を記録しておく。

- `a_max_left[i]` は 1 番から i 番までの最大定員
- `a_max_right[i]` は i 番から N 番までの最大定員

あとは毎日、`a_max_left[l-1]` と `a_max_right[r+1]` の大きい方を答える。

たとえば定員が `[2, 8, 5, 3, 4]` で、2〜3 番が工事中なら、左の最大は 2、右の最大は 4。答えは **4**。

前処理は O(N)、1 日の回答は O(1)。D 日分で **時間 O(N + D)、空間 O(N)**。
