import java.io.*;
import java.util.*;

class program561
 {

    public static void main(String A[]) throws Exception {

        boolean bRet = false;
        String FileName = null; 
      

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the file name that you want to create ");
        FileName = sobj.nextLine();


        FileWriter fwobj = new FileWriter(FileName);
 
        sobj.close();

    }
}