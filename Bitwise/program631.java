import java.util.Scanner;

class program631 {

  public static void main(String[] args) {

    int iNo = 0, iMask = 0, iPos = 0, iResult = 0;

    Scanner sobj = new Scanner(System.in);

    System.out.println("Enter a number: ");
    iNo = sobj.nextInt();

    System.out.println("Enter a position: ");
    iPos = sobj.nextInt();

    iMask = 1 << (iPos - 1);

    iResult = iNo & iMask;

    if (iResult == iMask) {
      System.out.println(iPos + "th bit is ON");
    } else {
      System.out.println(iPos + "th bit is OFF");
    }
  }
}
