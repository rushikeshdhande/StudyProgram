/////////////////////////////////////////////////////////////////
//
//  Class Name  : Marvellous
//  Description : This class contains a non-static method
//                which displays the message multiple times.
//                It follows object-oriented programming concepts.
//  Author      : Rushikesh Baban Dhande
//  Date        : 10/10/2025
//
/////////////////////////////////////////////////////////////////

// Best approach

class Marvellous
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
}

/////////////////////////////////////////////////////////////////
//
//  Class Name  : program21
//  Description : This class contains the main method.
//                It creates an object of Marvellous class
//                and calls the Display method using that object.
//                This approach follows proper OOP principles.
//  Author      : Rushikesh Baban Dhande
//  Date        : 10/10/2025
//
/////////////////////////////////////////////////////////////////

class program21
{
    /////////////////////////////////////////////////////////////////
    //
    //  Function Name : main
    //  Description   : Entry point function of the Java application
    //                  It demonstrates object creation and
    //                  method invocation using object
    //
    /////////////////////////////////////////////////////////////////

    public static void main(String A[])
    {      
        /////////////////////////////////////////////////////////////////
        // Object creation of Marvellous class
        /////////////////////////////////////////////////////////////////

        Marvellous mobj = new Marvellous();

        /////////////////////////////////////////////////////////////////
        // Method call using object
        /////////////////////////////////////////////////////////////////

        mobj.Display();      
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
