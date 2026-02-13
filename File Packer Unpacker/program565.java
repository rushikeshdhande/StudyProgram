import java.io.*;
import java.util.*;

class program564 {

    public static void main(String A[]) throws Exception {

        Scanner sobj = new Scanner(System.in);
        boolean bRet = false;
        String FileName = null;
        FileReader frobj = null;

        System.out.println("Enter the file name that you want to create ");
        FileName = sobj.nextLine();

        File fobj = new File(FileName);

        if (fobj.exists()) {
            frobj = new FileReader(FileName);
            System.out.println((char) frobj.read());
            System.out.println((char) frobj.read());
            System.out.println((char) frobj.read());

        } else {
            System.out.println("There is no such file");
        }

        if (frobj != null) {
            frobj.close();
        }
        sobj.close();

    }
}