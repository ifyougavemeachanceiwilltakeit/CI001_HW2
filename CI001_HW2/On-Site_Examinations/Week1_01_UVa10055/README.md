# UVa 10055 - Hashmat the Brave Warrior

## 題目說明 (Problem Description)
輸入多組測資，每組包含兩個非負整數 $a$ 與 $b$，分別代表兩方軍隊的人數，計算並輸出兩者人數差的絕對值 $|a - b|$。

## 解題邏輯 (Solution Approach)
1. 使用 `while (cin >> a >> b)` 持續讀取輸入直到檔尾（EOF）。
2. 比較 $a$ 與 $b$ 的大小：
   - 若 $a > b$，輸出 $a - b$。
   - 否則輸出 $b - a$。

## 複雜度分析 (Complexity)
- **時間複雜度 (Time Complexity)**：$O(1)$（每組測資僅需一次比較與減法運算）。
- **空間複雜度 (Space Complexity)**：$O(1)$。

## 相關註釋 (Notes)
- 題目數值範圍可達 $2^{32}$，超過一般 32 位元 `int` 上限，因此使用 `long long int` 宣告變數以避免溢位。
- 題目未保證兩數的大小順序，需透過條件判斷確保輸出為正數（絕對值）。