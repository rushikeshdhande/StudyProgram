import java.util.Scanner;

class program622 {

  public static void main(String[] args) {

    int no = 0;
    int count1 = 0;
    int count0 = 0;

    Scanner sc = new Scanner(System.in);
    System.out.println("Enter a number: ");
    no = sc.nextInt();

    String binery = Integer.toBinaryString(no);
    System.out.println("Binery no is: " + binery);

 
    int i = 0;
    while (i != 0) {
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


/* 

      Decimal             Hexadecimal          Binary
      0                     0                   0000
      1                     1                   0001
      2                     2                   0010
      3                     3                   0011
      4                     4                   0100
      5                     5                   0101
      6                     6                   0110
      7                     7                   0111
      8                     8                   1000
      9                     9                   1001
      10                    A                   1010
      11                    B                   1011
      12                    C                   1100
      13                    D                   1101
      14                    E                   1110
      15                    F                   1111

      1 Niibble = 4 bits
  
 */