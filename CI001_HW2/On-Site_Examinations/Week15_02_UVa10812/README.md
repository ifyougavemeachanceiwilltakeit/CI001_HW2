# UVa 10812 - Beat the Spread!

## 題目說明 (Problem Description)
給定測資組數 $n$，每組測資包含兩個非負整數 $s$ 與 $d$，分別代表兩隊分數的總和（$x + y = s$）與差值的絕對值（$|x - y| = d$）。求出兩隊的分數並由大到小輸出；若無非負整數解，則輸出 `impossible`。

## 解題邏輯 (Solution Approach)
1. 讀取測資組數 $n$，並使用 `while (n--)` 處理每組測資的 `s` 與 `d`。
2. 聯立解方程式：
   $$x = \frac{s + d}{2}, \quad y = \frac{s - d}{2}$$
3. 檢查無解條件：若 `s < d`（會導致較小分數為負數）或 `(s + d) % 2 != 0`（會導致分數不是整數），直接輸出 `impossible`。
4. 否則計算並由大到小輸出 `x` 與 `y`（以空白分隔）。

## 複雜度分析 (Complexity)
- **時間複雜度 (Time Complexity)**：$O(1)$（每組測資僅需常數時間的加減除與餘數判斷）。
- **空間複雜度 (Space Complexity)**：$O(1)$。

## 相關註釋 (Notes)
- 變數 `s`、`d`、`x`、`y` 使用 `long long` 宣告，避免 `s + d` 在較大數值時發生溢位。
- 條件 `(s + d) % 2 != 0` 同時也保證了 `s - d` 為偶數，因此 `x` 與 `y` 皆為整數。