def test(lst):
	for i in range(len(lst) // 2):
		lst[i], lst[-i-1] = lst[-i-1], lst[i] # 리스트 뒤집기
ls = [1,2,3,4,5,6]
test(ls)
# 뒤집으면 → [6,5,4,3,2,1]
print(sum(ls[::2]) - sum(ls[1::2]))

# ls[::2] : 0, 2, 4번째 → 짝수 인덱스 / 6, 4, 2 → 합: 12
# ls[1::2] : 1, 3, 5번째 → 홀수 인덱스 / 5, 3, 1 → 합: 9

# 출력 결과: 12 - 9 = 3