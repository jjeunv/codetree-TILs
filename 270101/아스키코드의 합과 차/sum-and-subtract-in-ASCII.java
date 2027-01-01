import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int c1 = (int)sc.next().charAt(0);
        int c2 = (int)sc.next().charAt(0);

        System.out.print((c1+c2)+" ");
        if(c1>c2){
            System.out.print(c1-c2);
        }else{
            System.out.print(c2-c1);
        }
    }
}