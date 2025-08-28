
// 17. 아래 코드에서 출력되는 값을 작성하시오.

class B {
	int x = 3;  // 변수 x는 3으로 저장됨 (부모 클래스 B의 변수)
	
	int getX() {
		// B 클래스의 getX는 x * 2 → 3 * 2 = 6
		return x * 2;
	}
}

class A extends B {
	int x = 7;  // A 클래스의 x는 7로 다시 선언됨 (부모의 x를 가림 = '변수 숨김')
	
	@Override
	int getX() {
		// A 클래스에서 getX를 다시 정의함 → 오버라이딩
		// A 클래스의 x = 7 → 7 * 3 = 21
		return x * 3;
	}
}

public class exam17 {
	public static void main(String[] args) {
		B b1 = new A();  // b1은 A 객체지만 B 타입으로 선언됨 (업캐스팅)
		A b2 = new A();  // b2는 A 타입이고 A 객체임

		// 이제 출력값 계산하자:
		// b1.getX() → A의 getX() 호출됨 (오버라이딩된 메소드니까) → 7 * 3 = 21
		// b1.x     → b1의 타입은 B이므로 B의 x를 사용함 → 3
		// b2.getX() → A 타입이고 A 객체 → A의 getX() → 7 * 3 = 21
		// b2.x     → A 타입이므로 A의 x → 7

		System.out.print(b1.getX() + b1.x + b2.getX() + b2.x);  
		// 출력: 21 + 3 + 21 + 7 = 52
	}
}

// 정답 : 52
