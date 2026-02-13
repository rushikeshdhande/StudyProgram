/////////////////////////////////////////////////////////////////
//
//  Class Name  : program20
//  Description : This program demonstrates a better approach
//                of method calling by using static method.
//                The Display method prints a message multiple
//                times and is called directly from main method.
//  Author      : Rushikesh Baban Dhande
//  Date        : 10/10/2025
//
/////////////////////////////////////////////////////////////////

// Better approach

class program20
{
    /////////////////////////////////////////////////////////////////
    //
    //  Function Name : Display
    //  Description   : This static method prints the message
    //                  "Jay Ganesh..." multiple times
    //  Input         : void
    //  Output        : void
    //
    /////////////////////////////////////////////////////////////////

    public static void Display()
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
    //                  It calls the static Display method directly
    //                  without creating any object
    //
    /////////////////////////////////////////////////////////////////

    public static void main(String A[])
    {        
        /////////////////////////////////////////////////////////////////
        // Function call to Display method
        /////////////////////////////////////////////////////////////////

        Display();      
    }
}

/////////////////////////////////////////////////////////////////
//
//  Test Cases Successfully Handled By The Application
//
//  Output :
//  Jay Ganesh...
//  Jay Ganesh...
//  Jay Ganesh...
//  Jay Ganesh...
//
/////////////////////////////////////////////////////////////////
