import java.io.*;
import java.util.*;

class program582 {
    public static void main(String A[]) throws Exception {

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the name of directory : ");
        String FolderName = sobj.nextLine();

        File fobj = new File(FolderName);

        if ((fobj.exists()) && (fobj.isDirectory())) {
            System.out.println("Directory already exists");

            File fArr[] = fobj.listFiles();
            System.out.println("Number of files are : " +fArr.length);
        }
        else{
            System.out.println("Directory does not exists");
        }
    }
}