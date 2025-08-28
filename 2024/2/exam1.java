// 1. 다음 Java로 구현된 프로그램을 분석하여 그 실행 결과를 쓰시오.

public class exam1 {
    	public static void check(int[] x, int[] y) {
		if(x==y) System.out.print("O");
		else System.out.print("N");
	}
	public static void main(String[] args) {
		int a[] = new int[] {1, 2, 3, 4};
		int b[] = new int[] {1, 2, 3, 4};
		int c[] = new int[] {1, 2, 3};
		check(a, b);
		check(b, c);
		check(a, c);
	}
}

/*
- 정답 : NNN

• ==와 equals()는 기본적으로 참조(reference) 비교를 수행합니다.
• 배열의 내용(content)을 비교하려면 Arrays.equals()를 사용해야 합니다.
• Arrays.equals()는 배열의 요소를 순차적으로 비교하여 동일한지를 확인하는 메소드입니다.
 */