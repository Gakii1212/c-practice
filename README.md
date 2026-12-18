# C言語 テスト対策 練習環境

ブラウザか VS Code から、どの Wi-Fi でも使える C言語の練習環境です。
GitHub Codespaces(クラウド上の Linux)で動くので、自分のPCに gcc を入れる必要はありません。
問題を解いて **Ctrl + Shift + B** を押すと、テストケースで自動採点されます。

## はじめかた(初回だけ)

1. GitHub のアカウントを作る(無料): https://github.com/signup
2. このリポジトリのページで、緑の **Code** ボタン → **Codespaces** タブ → **Create codespace on main** を押す
3. 1〜2分待つと、ブラウザの中に VS Code が開きます(gcc も拡張機能も設定済みです)

自分の解答を GitHub に保存しておきたい人は、先に右上の **Use this template** → **Create a new repository** で自分用のコピーを作り、そのコピーから Codespace を作ってください。

### パソコンの VS Code で使いたいとき

VS Code に拡張機能「GitHub Codespaces」を入れ、左下の `><` ボタン → **Connect to Codespace** から、作った Codespace を選びます。

### 2回目以降

https://github.com/codespaces を開いて、前に作った Codespace を選ぶと続きから再開できます。

## 問題の解き方

1. 左のファイル一覧から `problems/1-1/README.md` を開いて問題を読む(右クリック → **プレビューを開く** で見やすくなります)
2. 同じフォルダの `main.c` にプログラムを書く
3. `main.c` を開いたまま **Ctrl + Shift + B** を押すと採点結果が下に出ます

ターミナルからも採点できます。

```bash
./judge 1-2
```

自分で入力しながら動かしたいときは、**Ctrl + Shift + P** →「タスクの実行」→「開いているファイルを実行」を選びます。

### 採点のルール

- 「2つの整数を入力: 」のような入力を促す文字は、採点では無視されます(書いても書かなくても大丈夫です)
- 行末の空白や、最後の空行は無視されます
- 2秒以内に終わらないと「時間切れ」になります

## 問題一覧

| 番号 | 問題 | 難易度 |
|---|---|---|
| [1-1](problems/1-1/README.md) | 自己紹介を表示する | ★ |
| [1-2](problems/1-2/README.md) | 四則演算 | ★ |
| [1-3](problems/1-3/README.md) | 秒を時・分・秒に変換 | ★★ |
| [2-1](problems/2-1/README.md) | 偶数か奇数か | ★ |
| [2-2](problems/2-2/README.md) | 成績の判定 | ★★ |
| [2-3](problems/2-3/README.md) | うるう年の判定 | ★★★ |
| [3-1](problems/3-1/README.md) | 1からNまでの合計 | ★ |
| [3-2](problems/3-2/README.md) | 九九の表 | ★★ |
| [3-3](problems/3-3/README.md) | 0が入力されるまで合計 | ★★ |
| [4-1](problems/4-1/README.md) | 合計と平均 | ★ |
| [4-2](problems/4-2/README.md) | 最大値と最小値 | ★★ |
| [4-3](problems/4-3/README.md) | 配列を逆順にする | ★★★ |
| [5-1](problems/5-1/README.md) | 大きい方を返す関数 | ★ |
| [5-2](problems/5-2/README.md) | 素数判定の関数 | ★★ |
| [5-3](problems/5-3/README.md) | 配列の平均を求める関数 | ★★★ |
| [6-1](problems/6-1/README.md) | ポインタで値を書き換える | ★ |
| [6-2](problems/6-2/README.md) | 2つの値を入れ替える関数 | ★★ |
| [6-3](problems/6-3/README.md) | 最小値と最大値を同時に返す関数 | ★★★ |

解答例は `solutions/` フォルダにあります。

## 料金について

Codespaces は GitHub の個人アカウントごとに毎月の無料枠があります(2コアのマシンでおよそ月60時間、保存容量15GB)。
使う人それぞれの無料枠から使われるので、このリポジトリの持ち主に請求が集まることはありません。
支払い方法を登録していなければ、無料枠を超えると止まるだけで料金はかかりません。

節約のコツ:

- 使い終わったらブラウザのタブを閉じる(30分操作しないと自動で停止します)
- 使わなくなった Codespace は https://github.com/codespaces で削除する

## 問題を追加するには(管理者向け)

`problems/<番号>/` フォルダを作り、次のファイルを置きます。

| ファイル | 内容 |
|---|---|
| `README.md` | 問題文(1行目が `# 問題○ タイトル`) |
| `main.c` | 解く人が書き始めるひな形 |
| `prompts` | 採点で無視する入力促しの文字(1行に1つ、なければ不要) |
| `tests/01.in`, `tests/01.out` | テストの入力と期待される出力(番号をそろえて何組でも) |

解答例を `solutions/<番号>.c` に置くと、GitHub に push したときに Actions がすべての解答例をテストで確かめます。手元では `bash scripts/check-solutions.sh` で確認できます。
