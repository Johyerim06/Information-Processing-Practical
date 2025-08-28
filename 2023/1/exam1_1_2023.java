// 1. 아래 자바 코드에서 출력되는 값을 작성하시오.

public class exam1_1_2023 {
    public static void main(String[] args) {
        int  a = 10;
        Static.b = a;
        Static st = new Static();

        System.out.println(Static.b++);
        System.out.println(st.b);
        System.out.println(a);
        System.out.print(st.a);
    }
}

class Static{
    public int a = 20;
    static int b = 0;   
}

/*
 [정답]
 10
 11
 10
 20
 */