import java.io.*;
import java.util.*;

class program579 {
    public static void main(String A[]) throws Exception {

        Scanner sobj = new Scanner(System.in);

        File fobj = new File("PPA.txt");
        if (fobj.exists()) {
            System.out.println("Directory already exists");
        }
        else{
            System.out.println("Directory does not exists");
        }
    }
}