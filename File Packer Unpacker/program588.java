import java.io.*; 
import java.util.*;

class program587 {
   public static void main(String A[])
{
   String str = "Hello";

   byte Arr[] = str.getBytes();

   byte Key = 0x11;

   System.out.println("Oringinal data : "+str);


// Incryption process
   for(int i = 0; i < Arr.length; i++)
   {
        Arr[i] = (byte)(Arr[i] ^ Key);

   }
   String output = new String(Arr);

   System.out.println("Encrypted data : "+output);

   // Decryption process
   for(int i = 0; i < Arr.length; i++)
   {
        Arr[i] = (byte)(Arr[i] ^ Key);

   }

   String out = new String(Arr);
   System.out.println("Decrypted data : "+out);
}
}