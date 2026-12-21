import java.util.Scanner;

public class O1_d {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter three numbers: ");
        int first = sc.nextInt();
        int second = sc.nextInt();
        int third = sc.nextInt();

        if (first >= second && first >= third) {
            System.out.println("Largest number: " + first);
        } else if (second >= first && second >= third) {
            System.out.println("Largest number: " + second);
        } else {
            System.out.println("Largest number: " + third);
        }

        sc.close();
    }
}
