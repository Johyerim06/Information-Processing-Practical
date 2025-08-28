
// 16. 아래 코드에서 출력되는 값을 작성하시오.

public class exam16 {
    public static void main(String[] args) {
        int sum = 0;  // 합계를 저장할 변수 sum. 처음엔 0으로 시작함.

        try {
            func();  // func() 메소드를 실행함. → 이 메소드에서 예외(Exception)가 발생할 예정임
        } catch(NullPointerException e) {
            // 만약 NullPointerException이라는 예외가 발생하면 여기가 실행됨
            sum = sum + 1;  // sum에 1을 더함
        } catch(Exception e) {
            // 다른 예외가 발생하면 여기가 실행됨
            sum = sum + 10;
        } finally {
            // 예외가 발생하든 안 하든 무조건 실행됨
            sum = sum + 100;  // sum에 100을 더함
        }

        System.out.print(sum);  // 최종 결과를 출력함
    }

    static void func() throws Exception {
        // 이 메소드는 NullPointerException을 일부러 발생시킴
        throw new NullPointerException();
    }
}

// 답 : 101

/*
1. main()에서 func()를 호출함 → 이 함수는 일부러 NullPointerException을 발생시킴
2. try에서 에러 발생! → NullPointerException이므로 첫 번째 catch 블록 실행됨 → sum = sum + 1 → sum = 1
3. finally는 무조건 실행됨 → sum = sum + 100 → sum = 101
4. System.out.print(sum)으로 최종 101이 출력됨
 */