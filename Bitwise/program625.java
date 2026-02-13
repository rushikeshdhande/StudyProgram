import java.util.Scanner;

class program625 {

  public static void main(String[] args) {

    int iNo = 0, iMask = 0, iResult = 0;
    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter a number: ");

    iNo = sobj.nextInt();

    iMask = 4;

    iResult = iNo & iMask;

    if (iResult == iMask) {
      System.out.println("Third bit is ON");
    } else {
      System.out.println("Third bit is OFF");
    }
  }
}
