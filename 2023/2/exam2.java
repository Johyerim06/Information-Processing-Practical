// 2. 다음은 JAVA 코드 문제이다. 
// 가지고 있는 돈이 총 4620원일 경우 1000원, 500원, 100원, 10원의 지폐 및 동전을 이용하여 
// 보기의 조건에 맞춰 "최소한의 코드"를 작성해 빈 괄호 안을 채우시오.

public class exam2 {
    public static void main(String[] args) {
        int m = 4620;

        int a = m / 1000;         // 천원짜리 개수
        int b = (m % 1000) / 500; // 오백원짜리 개수
        int c = (m % 500) / 100;  // 백원짜리 개수
        int d = (m % 100) / 10;   // 십원짜리 개수

        System.out.println(a); // 천원짜리 4장 출력
        System.out.println(b); // 오백원짜리 1개 출력
        System.out.println(c); // 백원짜리 1개 출력
        System.out.println(d); // 십원짜리 2개 출력
    }
}

/*
[보기]
아래 주어진 항목들을 응용하여 괄호 안 코드를 작성.
변수 : m
연산자 : / , %
괄호 : [ , ] , ( , )
정수 : 1000, 500, 100, 10
 */