import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
        Scanner sc=new Scanner(System.in);
        int x=sc.nextInt(),y=sc.nextInt(),z=sc.nextInt();
        if(z<50)
        {
            System.out.println(x);
        }
        else
        {
            System.out.println(x+(z-50)*y);
        }
	}
}
