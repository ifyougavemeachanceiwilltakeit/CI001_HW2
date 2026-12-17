# UVa 10071 - Back to High School Physics

## 題目說明 (Problem Description)
某質點做等加速度運動，已知在時間 $t$ 秒時的速度為 $v$，求該質點在 $2t$ 秒內所經過的總位移。

## 解題邏輯 (Solution Approach)
1. 根據等加速度運動公式，在時間 $t$ 時的速度 $v = a \cdot t$（假設初速為 0），而在 $2t$ 時間內的位移為：
   $$S = \frac{1}{2} a (2t)^2 = \frac{1}{2} a (4t^2) = 2 (a \cdot t) t = 2vt$$
2. 使用 `while (cin >> v >> t)` 讀取每組測資，直接計算並輸出 `2 * v * t`。

## 複雜度分析 (Complexity)
- **時間複雜度 (Time Complexity)**：$O(1)$（每組測資僅需一次乘法運算）。
- **空間複雜度 (Space Complexity)**：$O(1)$。

## 相關註釋 (Notes)
- 透過物理公式推導簡化後，不需要實際求出加速度 $a$，直接套用 $2vt$ 即可避免浮點數誤差並提高執行效率。