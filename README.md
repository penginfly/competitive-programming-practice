# 競技プログラミングの解答ノート

同じ問題に対する各自の C++ 解答を並べ、考え方や別解をレビューで共有します。解答と詳しい解説は `main` に蓄積し、プルリクエスト（PR）には解法の要点と議論を残します。

**開催中のコンテストでは解答・考察を共有しないでください。** 終了まではローカルだけで作業し、作業ブランチの push、PR 作成、コメントやチャットでの共有も控えます。

## 保存場所

```text
ABC/473/A/<ユーザー名>/
├── main.cpp
└── README.md
ABS/A/<ユーザー名>/
tessoku/A01/<ユーザー名>/
```

問題記号は大文字にし、番号の先頭の 0 は残します。各問題の下に自分の GitHub ユーザー名でフォルダを作ります。他の人のフォルダは本人の許可なく変更しません。

## 初回セットアップ

Git、C++ コンパイラ、GitHub アカウントが必要です。管理者から書き込み権限を受け取り、ターミナルで次を実行します。以下は macOS / Linux の例です。

```bash
git --version
c++ --version
git clone https://github.com/penginfly/competitive-programming-practice.git
cd competitive-programming-practice
git config user.name "自分の表示名"
git config user.email "GitHubに登録したメールアドレス"
```

名前とメールアドレスは自分のものに置き換えます。公開したくない場合は GitHub の noreply アドレスを使えます。認証を求められたら GitHub の認証画面に従い、トークンなどはファイルに書き込みません。

## 1 問ごとの投稿手順

### 1. main を更新してブランチを作る

リポジトリ直下で実行します。まず `git status` で前の作業が残っていないか確認します。以下の `friend` は自分のユーザー名に置き換え、同じターミナルで続けます。

```bash
git status
git switch main
git pull --ff-only origin main
author=friend
branch="solve/abc473/a/$author"
dir="ABC/473/A/$author"
git switch -c "$branch"
```

1 問・1 人につき 1 ブランチです。`solve/<シリーズと大会番号>/<問題記号>/<ユーザー名>` の形式で、大会名・問題記号は小文字にします。

| 保存先の例 | ブランチ名 |
| --- | --- |
| ABC/473/A/mikinakata | solve/abc473/a/mikinakata |
| ABC/473/B/mikinakata | solve/abc473/b/mikinakata |
| tessoku/A01/mikinakata | solve/tessoku/a01/mikinakata |
| ABS/A/mikinakata | solve/abs/a/mikinakata |

### 2. 解答と解説を作る

```bash
mkdir -p "$dir"
touch "$dir/main.cpp"
cp -n .github/solution_template.md "$dir/README.md"
```

エディタで両ファイルを開き、コードと考えたことを書きます。AC（正解）は判定を確認してからチェックします。未解決でも試した方法と質問を残せます。

次の例ではサンプル入力をターミナルに貼り付け、必要なら Ctrl+D で入力を終了します。出力を問題文と比較し、最小値などの境界も確認します。

```bash
mkdir -p build
c++ -std=c++17 -Wall -Wextra "$dir/main.cpp" -o build/solution && ./build/solution
```

### 3. 差分を確認してコミットし、大会終了後に push する

```bash
git add -- "$dir/main.cpp" "$dir/README.md"
git diff --cached
git commit -m "solve: ABC473 A"
git push -u origin "$branch"
```

差分表示は `q` で閉じます。コミットは `種類: 内容` とし、次の例に合わせます。

| 用途 | 例 |
| --- | --- |
| 解答追加 | `solve: ABC473 A` |
| 不具合修正 | `fix: ABC473 A boundary condition` |
| 解説追加 | `docs: add explanation for ABC473 A` |
| 整理 | `refactor: simplify ABC473 A solution` |
| 環境整備 | `chore: update repository structure` |

### 4. PR を作ってレビューする

1. GitHub の「Pull requests」から「New pull request」を開き、base に `main`、compare に自分の作業ブランチを選びます。
2. 差分を確認し「Create pull request」に進みます。タイトル例は `ABC473 A (friend)` です。問題情報と解法をひとこと書きます。相談は任意です。詳しい思考過程や計算量は自分の README.md に残します。PR を作成し、他のメンバーにレビューを依頼します。
3. レビュー担当者は「Files changed」で該当行の「+」からコメントします。正当性、境界条件、計算量、読みやすさを確認し、反例には具体的な入力と期待値を添えます。修正が必要な点と任意の別解を区別し、良かった点も伝えます。
4. 投稿者は質問に返信し、必要なら同じブランチで修正します。次の操作で同じ PR に反映されます。

```bash
git add -- "$dir/main.cpp" "$dir/README.md"
git diff --cached
git commit -m "fix: ABC473 A boundary condition"
git push
```

### 5. マージして片付ける

レビューが済み、指摘への対応を確認したら GitHub で「Merge pull request」からマージを確定します。「Delete branch」でリモートの作業ブランチを削除し、手元でも次を実行します。

```bash
git switch main
git pull --ff-only origin main
git branch -d "$branch"
git fetch --prune
```

別のターミナルでは先に `branch=solve/abc473/a/friend` を自分のブランチ名に合わせて設定します。削除を拒否された場合は強制削除せず、マージ状況を確認します。

復習するときは問題フォルダ内の解説を読み比べ、GitHub の「Pull requests」で `is:pr is:merged ABC473 A` のように検索すると議論をたどれます。
