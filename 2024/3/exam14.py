# 14. 아래 코드에서 출력되는 값을 작성하시오.

# test 함수 정의: 입력된 값 v의 자료형에 따라 다른 값을 반환
def test(v):
    # 만약 v가 문자열(str)이면
	if type(v) == type(""):
		return len(v)  # 문자열 길이 반환

    # 만약 v가 정수(int)면
	elif type(v) == type(100):
		return 101  # 무조건 101 반환

    # 그 외 (예: float, tuple 등)
	else:
		return 20  # 무조건 20 반환


a = "100.0"        # 문자열 → 길이 = 5
b = 100.0          # 실수(float) → 조건 안 맞음 → 20 반환
c = (100.0, 200.0) # 튜플 → 조건 안 맞음 → 20 반환


# test(a) → 문자열 "100.0" → 길이 5
# test(b) → 실수 100.0 → else → 20
# test(c) → 튜플 → else → 20

# 최종 결과: 5 + 20 + 20 = 45
print(test(a) + test(b) + test(c))  # 출력: 45