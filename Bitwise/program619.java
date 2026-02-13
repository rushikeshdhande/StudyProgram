import java.util.Scanner;

class program619 {

  public static void main(String[] args) {

    int no = 0;
    int count1 = 0;
    int count0 = 0;

    Scanner sc = new Scanner(System.in);
    System.out.println("Enter a number: ");
    no = sc.nextInt();

    String binery = Integer.toBinaryString(no);
    System.out.println("Binery no is: " + binery);

    /* Remove for loop and add while loop */
    int i = 0;
    while (i < binery.length()) {
      if (binery.charAt(i) == '1') {
        count1++;
      } else {
        count0++;
      }
      i++;
    }
    System.out.println("Count of 1s: " + count1);
    System.out.println("Count of 0s: " + count0);
  }
}