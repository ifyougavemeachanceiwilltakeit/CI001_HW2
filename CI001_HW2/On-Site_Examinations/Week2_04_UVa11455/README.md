# UVa 11455 - Behold My Quadrangle

## 題目說明 (Problem Description)
給定測資組數 $n$，每組測資提供四個正整數 $a, b, c, d$ 代表四條線段的長度，判斷這四條線段能構成正方形（`square`）、矩形（`rectangle`）、一般四邊形（`quadrangle`），或無法構成任何四邊形（`banana`）。

## 解題邏輯 (Solution Approach)
1. 讀取四邊長度 $a, b, c, d$，並計算任意三邊之和（`abc`、`bcd`、`cda`、`dab`）。
2. 根據四邊形構成條件（任意三邊長之和必須大於第四邊），若任三邊之和 $\le$ 第四邊，則標記 `e = true`（無法構成四邊形）。
3. 依照幾何圖形的嚴格程度由高至低依序判斷：
   - 若四邊皆相等（`a == b && a == c && a == d`），輸出 `square`。
   - 若兩兩對邊相等（包含三種配對組合），輸出 `rectangle`。
   - 若 `e` 為真（不滿足四邊形邊長不等式），輸出 `banana`。
   - 否則可構成一般四邊形，輸出 `quadrangle`。

## 複雜度分析 (Complexity)
- **時間複雜度 (Time Complexity)**：$O(1)$（每組測資僅需固定次數的加法與邏輯判斷）。
- **空間複雜度 (Space Complexity)**：$O(1)$。

## 相關註釋 (Notes)
- 判斷順序必須先檢查 `square` 再檢查 `rectangle`，因為正方形同時也符合兩兩對邊相等的矩形條件。
- 構成四邊形的充要條件為「最長邊小於其餘三邊之和」，程式中檢查所有三邊和與第四邊的大小關係即可完整涵蓋。