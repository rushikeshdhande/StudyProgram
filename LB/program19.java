/////////////////////////////////////////////////////////////////
//
//  Class Name  : program19
//  Description : This program demonstrates method calling.
//                The Display method prints a message multiple times.
//                An error is present because a non-static method
//                is called directly from static main method.
//  Author      : Rushikesh Baban Dhande
//  Date        : 10/10/2025
//
/////////////////////////////////////////////////////////////////

class program19
{
    /////////////////////////////////////////////////////////////////
    //
    //  Function Name : Display
    //  Description   : This method prints the message
    //                  "Jay Ganesh..." multiple times
    //  Input         : void
    //  Output        : void
    //
    /////////////////////////////////////////////////////////////////

    public void Display()
    {
        System.out.println("Jay Ganesh...");
        System.out.println("Jay Ganesh...");
        System.out.println("Jay Ganesh...");
        System.out.println("Jay Ganesh...");
    }

    /////////////////////////////////////////////////////////////////
    //
    //  Function Name : main
    //  Description   : Entry point function of the Java application
    //                  It attempts to call Display method
    //                  directly without creating an object
    //                  which leads to compilation error
    //
    /////////////////////////////////////////////////////////////////

    public static void main(String A[])
    {        
        /////////////////////////////////////////////////////////////////
        // Error:
        // Non-static method Display() cannot be referenced
        // from a static context
        /////////////////////////////////////////////////////////////////

        Display();      // Error
    }
}

/////////////////////////////////////////////////////////////////
//
//  Observation
//
//  Display() method is non-static
//  main() method is static
//  Calling non-static method directly from static method
//  results in compilation error
//
/////////////////////////////////////////////////////////////////
