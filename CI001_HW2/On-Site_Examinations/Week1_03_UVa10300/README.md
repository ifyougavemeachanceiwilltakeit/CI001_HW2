# UVa 10300 - Ecological Premium

## 題目說明 (Problem Description)
給定 $n$ 組測資，每組測資有 $f$ 位農夫。每位農夫提供三個整數：農場面積 $a$、動物數量 $b$、環保等級 $c$。獎金計算方式為「平均每隻動物所占面積 $\times$ 環保等級 $\times$ 動物數量」，求所有農夫可獲得的總獎金。

## 解題邏輯 (Solution Approach)
1. 讀取測資組數 $n$，外層使用 `while (n--)` 處理每組測資。
2. 讀取農夫數量 $f$，並將累加變數 `total` 歸零。
3. 針對每位農夫讀取 $a, b, c$，化簡獎金公式：
   $$\left(\frac{a}{b}\right) \times c \times b = a \times c$$
4. 將每次計算的 `a * c` 累加至 `total`，內層迴圈結束後輸出 `total`。

## 複雜度分析 (Complexity)
- **時間複雜度 (Time Complexity)**：$O(f)$（每組測資需走訪 $f$ 位農夫的資料）。
- **空間複雜度 (Space Complexity)**：$O(1)$。

## 相關註釋 (Notes)
- 公式中的動物數量 $b$ 在分子與分母互相抵銷，直接計算 $a \times c$ 可避免浮點數除法帶來的精度誤差。
- 每組測資輸出完畢後，務必將 `total` 重設為 `0`，以免影響下一組測資的計算。