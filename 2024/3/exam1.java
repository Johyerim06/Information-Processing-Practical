public class exam1 {
    
    static void func(String[] m, int n) {
        // 1. 앞 요소(m[i-1])와 현재 요소(m[i])가 같은지 비교
        for (int i = 1; i < n; i++) {
            if (m[i - 1].equals(m[i])) {  // 값이 같으면 "O"
                System.out.print("O");
            } else {
                System.out.print("N");
            }
        }

        // 2. 배열의 모든 요소 출력 (문자 그대로)
        for (String mo : m) {
            System.out.print(mo);
        }
    }

    public static void main(String[] args) {
        String[] m = new String[3];

        m[0] = "A";  // 리터럴 문자열
        m[1] = "A";  // 같은 리터럴, 같은 객체를 참조
        m[2] = new String("A");  // 값은 같지만 다른 객체

        func(m, 3);  // 함수 호출
    }
}

// 정답 : OOAAA