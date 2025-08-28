// 11. 다음 Java 코드에 대한 알맞는 출력값을 작성하시오.

class Parent {
    int compute(int num) {
        if(num <= 1)
            return num;
        return compute(num-1) + compute(num-2);  // 피보나치 공식
    }
}

class Child extends Parent {
    int compute(int num) {
        if(num <= 1)
            return num;
        return compute(num-1) + compute(num-3);  // 다른 규칙
    }
}

public class exam11 {
    public static void main(String args[]) {
        Parent obj = new Child();
        System.out.print(obj.compute(7)); // → 실제 실행되는 것은 Child의 compute()
        // 핵심 개념: 동적 바인딩!
    }
}
