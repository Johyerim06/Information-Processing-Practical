// 17. 다음 자바코드에서 알맞는 출력값을 작성하시오.

public class exam17 {
    public exam17(int a) {
        this.a = a;
    } 
    int func() {
        int b =1; 
        for (int i=1; i<a; i++){ 
             b = a * i + b;
        }
        return a +b;
    }
    int a;

    public static void main(String[] args){
        exam17 obj = new exam17(3);
        obj.a=5; 
        int b = obj.func();
        System.out.print(obj.a + b);
    }
}
