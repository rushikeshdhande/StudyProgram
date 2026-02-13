import java.io.*;
import java.util.*;

class program563
 {

    public static void main(String A[]) throws Exception {

        boolean bRet = false;
        String FileName = null; 
      

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the file name that you want to create ");
        FileName = sobj.nextLine();


        FileReader frobj = new FileReader(FileName);
       
        sobj.close();
        frobj.close();

    }
}