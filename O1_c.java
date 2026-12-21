import java.util.Scanner;

public class O1_c {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter the Name : ");
        String name = sc.next();

        System.out.println("Enter your Roll NO. : ");
        int rollno = sc.nextInt();

        System.out.println("Name : " + name);
        System.out.println("Roll No : " + rollno);

        sc.close();
    }
}