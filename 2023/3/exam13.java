// 13. 다음 자바 코드를 실행할 경우 에러가 발생이 된다. 에러가 발생하는 라인을 작성하시오.

class Person {
    private String name;

    public Person(String val) {
        name = val;
    }

    public static String get() {
        return name; // ❌ 여기서 에러!
    }

    public void print() {
        System.out.println(name); // ✅ OK
    }
}

public class exam13 {
    public static void main(String[] args) {
        Person obj = new Person("Kim");
        obj.print(); // 출력 시도
    }
}
