import java.util.Scanner;

class program624 {

  public static void main(String[] args) {

    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter a number: ");

    int iNo = sobj.nextInt();

    int iMask = 4;
    int iResult = 0;

    iResult = iNo & iMask;

    if (iResult == iMask) {
      System.out.println("Third bit is ON");
    } else {
      System.out.println("Third bit is OFF");
    }
  }
}
