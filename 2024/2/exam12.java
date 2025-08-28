
// Number 인터페이스 정의: int 배열과 boolean을 받아 정수 반환
interface Number {
	int sum(int[] a, boolean odd);
}

public class exam12 {
	public static void main(String[] args) {
		int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

		// OENumber 객체 생성 (Number 인터페이스를 구현한 클래스)
		OENumber OE = new OENumber();

		// odd = true → 홀수만 더함
		// odd = false → 짝수만 더함
		// 두 결과를 ,(쉼표)로 이어서 출력
		System.out.print(OE.sum(a, true) + ", " + OE.sum(a, false));
	}
}

// OENumber 클래스는 Number 인터페이스 구현
class OENumber implements Number {
	// sum 메소드 구현: 정수 배열 a와 boolean odd를 받아서 홀수 또는 짝수의 합을 계산
	public int sum(int[] a, boolean odd) {
		int result = 0;  // 합계를 저장할 변수

		for(int i=0; i < a.length; i++) {
			// 만약 odd가 true이면 홀수만 더함 (a[i] % 2 != 0)
			// 만약 odd가 false이면 짝수만 더함 (a[i] % 2 == 0)
			if((odd && a[i] % 2 != 0) || (!odd && a[i] % 2 == 0))
				result += a[i]; // 조건을 만족하는 값 누적
		}		
		return result; // 최종 합 반환
	}	
}

// 출력 : 25, 20

/*
a = {1, 2, 3, 4, 5, 6, 7, 8, 9}

OE.sum(a, true) → 홀수 합
홀수: 1, 3, 5, 7, 9
합: 1 + 3 + 5 + 7 + 9 = 25

OE.sum(a, false) → 짝수 합
짝수: 2, 4, 6, 8
합: 2 + 4 + 6 + 8 = 20 
  
 */