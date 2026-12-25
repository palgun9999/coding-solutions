import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
        Scanner sc=new Scanner(System.in);
        int x=sc.nextInt(),y=sc.nextInt();
        int af1=(x*9/10)-y;
        int af2=((x-y)*9)/10;
        System.out.println(Math.min(af1,af2));
	}
}
