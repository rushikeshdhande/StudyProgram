import java.util.Scanner;

class program623 {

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
      10                    a                   1010
      11                    b                   1011
      12                    c                   1100
      13                    d                   1101
      14                    e                   1110
      15                    f                   1111


      Hexadecimal number formation

       1011       1111     1000      0101       0011     1011    1110     0001
        b          f         8         5         3        b       e        1
 
        No = 0xbf853be1

  
 */