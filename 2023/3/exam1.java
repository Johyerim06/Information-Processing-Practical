// 1. 다음은 Java 코드로 작성한 프로그램이다. 올바른 출력 결과를 작성하시오.

public class exam1 {
    public static void main(String[] args) {
        A b = new B();   // 업캐스팅 (A 타입으로 B 객체)
        b.paint();       // A 클래스의 paint() 호출 → 오버라이딩 여부 체크!
        b.draw();        // A 클래스의 draw() 호출 → 오버라이딩 여부 체크!
    }
}

class A {
    public void paint() {
        System.out.print("A");
        draw();         // this.draw() → 동적 바인딩!
    }

    public void draw() {
        System.out.print("B");
    }
}

class B extends A {
    public void paint() {
        super.draw();           // A의 draw() 호출
        System.out.print("C");
        this.draw();            // B의 draw() 호출 (오버라이딩된 것)
    }

    public void draw() {
        System.out.print("D");
    }
}