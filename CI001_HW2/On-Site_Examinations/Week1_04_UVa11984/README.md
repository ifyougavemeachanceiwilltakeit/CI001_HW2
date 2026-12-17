# UVa 11984 - A Change in Thermal Unit

## 題目說明 (Problem Description)
給定測資組數 $T$，每組包含初始攝氏溫度 $C$ 與上升的華氏溫度變化量 $d$，計算溫度上升後的最終攝氏溫度，並四捨五入至小數點後兩位。

## 解題邏輯 (Solution Approach)
1. 華氏溫度變化量 $\Delta F$ 換算為攝氏溫度變化量 $\Delta C$ 的公式為：
   $$\Delta C = \frac{5}{9} \Delta F$$
2. 將初始攝氏溫度 $c$ 加上轉換後的變化量 `d / 9.0 * 5.0`，得到最終攝氏溫度。
3. 使用 `<iomanip>` 中的 `fixed` 與 `setprecision(2)` 格式化輸出至小數點後兩位，並依照題目規定格式印出 `Case i: `。

## 複雜度分析 (Complexity)
- **時間複雜度 (Time Complexity)**：$O(1)$（每組測資為常數時間的浮點數運算）。
- **空間複雜度 (Space Complexity)**：$O(1)$。

## 相關註釋 (Notes)
- 算式中必須寫成 `9.0` 與 `5.0`（使用 `double` 型別運算），若寫成整數 `5 / 9` 會因整數除法而變成 `0`。
- 輸出格式需嚴格符合 `Case X: Y.YY`（冒號後方有一個空格，且編號從 1 開始）。