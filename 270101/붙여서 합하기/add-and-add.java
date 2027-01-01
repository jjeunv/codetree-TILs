import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        String a = sc.next();
        String b = sc.next();

        int num1 = Integer.parseInt(a+b);
        int num2 = Integer.parseInt(b+a);

        System.out.print(num1+num2);


    }
}