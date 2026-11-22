checkString :: String -> Bool
checkString [] = True
checkString [_] = True
checkString (x : y : xs)
  | x == 'b' && y == 'a' = False
  | otherwise = checkString $ y : xs
