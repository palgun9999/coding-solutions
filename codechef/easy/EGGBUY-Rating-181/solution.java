import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
        Scanner sc=new Scanner(System.in);
        int x=sc.nextInt(),y=sc.nextInt(),f=sc.nextInt();
        if(x*12<(y*12)+f)
        {
            System.out.println(x*12);
        }
        else
        {
            System.out.println((y*12)+f);
        }
	}
}
