import java.util.Scanner;

public class O2_a_1 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter any Num : ");
        int n = sc.nextInt();
        int copy = n, sum = 0, mul = 1;

        while (copy != 0) {
            int val = copy % 10;
            sum += val;
            mul *= val;
            copy /= 10;
        }
        if (sum + mul == n)
            System.out.println("Special Num");
        else
            System.out.println("Not Special Num");

        sc.close();
    }
}