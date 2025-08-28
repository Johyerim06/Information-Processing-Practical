// 14. 다음은 자바 프로그래밍에 대한 문제이다. 
// 알맞은 출력값을 작성하시오. 
// 단, 프로그래밍 언어 특성에 따른 대·소문자를 반드시 구별해서 작성하시오.

public class exam14 {
    public static void main(String[] args) {
        String str1 = "Programming";
        String str2 = "Programming";
        String str3 = new String("Programming");

        System.out.println(str1 == str2);           // true: str1과 str2는 같은 문자열 리터럴 → 같은 주소
        System.out.println(str1 == str3);           // false: str3은 new로 생성된 객체 → 주소 다름
        System.out.println(str1.equals(str3));      // true: 문자열 내용이 같아서 true
        System.out.println(str2.equals(str3));      // true: 문자열 내용이 같아서 true
    }
}
