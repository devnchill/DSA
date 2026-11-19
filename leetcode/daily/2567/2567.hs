import Data.List (sort)

minimizeSum :: [Int] -> Int
minimizeSum nums
  | length nums <= 3 = 0
  | otherwise =
      let s = sort nums
          n = length s
       in minimum [s !! (n - 1) - s !! 2, s !! (n - 3) - head s, s !! (n - 2) - s !! 1]
