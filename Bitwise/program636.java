// 14th bit OFF
//  1111 1111 1111 1111 1111 1111 1111 1111
//    f    f   f   f   f   f   f   f    f
// 0xffffdfff

import java.util.Scanner;

class program636 {

  public static void main(String[] args) 
  {
    int iNo = 0, iMask = 0 ;
    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter the number : ");
    iNo = sobj.nextInt();

    iMask = 0xffffdfff;
     iNo = iNo & iMask;

     System.out.println("Updated number : "+iNo);


    
  }
}
