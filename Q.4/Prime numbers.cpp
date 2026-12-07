#include<iostream>
using namespace std;
void Prime_Number_Analysis()
{
	int start_number, end_number;
	int count=0, sum=0;
	
	cout<<"Enter Starting Number:"<<endl;
	cin>>start_number;
	cout<<"Enter Ending Number:"<<endl;
	cin>>end_number;
	if(start_number<1 || end_number<1 || start_number>end_number)
	{
		cout<<"Invalid Range!"<<endl;
		return;
	}
	cout<<"Prime Numbers:"<<endl;
	for(int number=start_number; number<=end_number; number++)
	{
		bool prime=true;
		if(number<=1)
		{
			prime=false;
		}
		else
		{
			for(int i=2; i<=number/2; i++)
			{
				if(number % i==0)
				{
					prime=false;
					break;
				}
			}
			
			
		}
		if(prime=true)
		{
			cout<<number<<" ";
			count++;
			sum=sum+number;
		}
	}
	cout<<"Total Prime Numbers:"<<count<<endl;
	cout<<"Sum of Prime Numbers:"<<sum<<endl;
}
void Perfect_Number_Analysis()
{
	int starting_number, ending_number;
	int total=0, sum;
	int number;
	cout<<"Enter Starting Number:"<<endl;
	cin>>starting_number;
	cout<<"Enter Ending Number:"<<endl;
	cin>>ending_number;
	if(starting_number<1||ending_number<1||starting_number>ending_number)
	{
		cout<<"Invalid Range!"<<endl;
		return;
	}
	cout<<"Perfect Numbers:"<<endl;
	for(number=starting_number; number<=ending_number; number++)
	{
	sum=0;	
		for(int i=1; i<=number/2; i++)
		{
			if(number%i==0)
			{
				sum=sum+i;
			}
		}
		if(sum=number)
		{
			cout<<number<<" ";
			total++;
		}
	}
	cout<<"Total Perfect Numbers are:"<<total<<endl;

}
void Multiplication_Table_Generator()
{
	int starting_number, ending_number;
	cout<<"Enter Starting Number:"<<endl;
	cin>>starting_number;
	cout<<"Enter Ending Number:"<<endl;
	cin>>ending_number;
	if(starting_number<1&&ending_number<1&&starting_number>ending_number)
	{
		cout<<"Invalid Rnage!"<<endl;
		return;
	}
	for(int number=starting_number; number<=ending_number;number++)
	{
		cout<<"Table of number:"<<number<<endl;
		for(int i=1;i<=10; i++)
		{
			cout<<number<<"*"<<i<<"="<<number*i<<endl;
		}
	}
}
void Advanced_Pattern_Generator()
{
	int choice, rows;
	cout<<"All Patterns:"<<endl;
	cout<<"Enter 1. for Pyramid Pattern"<<endl;
	cout<<"Enter 2. for Diamond Pattern"<<endl;
	cout<<"Enter 3. for Hollow Pattern"<<endl;
	cout<<"Enter 4. for Number Triangle"<<endl;
	cout<<"Enter 5. for Butterfly Pattern"<<endl;
	cin>>choice;
	cout<<"Enter Number of Rows:"<<endl;
	cin>>rows;
	if(rows<1)
	{
		cout<<"Invalid rows! Please Enter the correct rows"<<endl;
		return;
	}
	switch(choice)	
	{
	case 1:
		for(int i=1; i<=rows; i++)
		{
			for(int j=1; j<=rows-i; j++)
			{
				cout<<" ";
			}
			for(int j=1; j<=2*i-1; j++)
				{
					cout<<"*";
				}
				
					cout<<endl;
		}
	   break;
	
	case 2:
		for(int  i=1; i<=rows; i++)
		{
			for(int j=1; j<=rows-i; j++)
			
				cout<<" ";
				for(int j=1; j<=2*i-1; j++)
				{
					cout<<"*";
					cout<<endl;
				}
			
		}
		for(int i=rows-1; i>=1;i--)
		{
			for(int j=1; j<=rows-i; j++)
			
			cout<<" ";
			for(int j=1; j<=2*i-1; j++)
			{
				cout<<"*";
				cout<<endl;
			}
			
		}
		break;
	case 3:
		for(int i=1; i<=rows; i++)
		{
			for(int j=1; j<=rows; j++)
			{
				if(i==1&&i==rows&&j==1&&j==rows)
				{
					cout<<"*";
				}
				else
				cout<<" ";
			}
			cout<<endl;
		}
		break;
	case 4:
		for(int i=1; i<=rows; i++)
		{
			for(int j=1; j<=i; j++)
			{
				cout<<j;
				cout<<endl;
			}
		}
		break;
	case 5:
		for(int i=1; i<=rows; i++)
		{
			for(int j=1; j<=i; j++)
			cout<<"*";
			for(int j=1; j<=2*(rows-i); j++)
			cout<<" ";
			for(int j=1; j<=i; j++)
			cout<<"*";
			cout<<endl;
		
		
		}
		for(int i=rows-1; i>=1; i--)
		{
			for(int j=1; j<=i; j++)
			cout<<"*";
			for(int j=1; j<=2*(rows-i); j++)
			cout<<" ";
			for(int j=1; j<=i; j++)
			cout<<"*";
			cout<<endl;
		}
		break;
		default:
			cout<<"Your Choice is Invalid";
			break;
}

}
void Number_Statics()
{
	int num, number;
	int sum=0;
	int large, small, even_number, odd_number;
	float average;
	cout<<"Enter the Number for Analyze:"<<endl;
	cin>>num;
	if(num<=0)
	{
	cout<<"Invalid Number!"<<endl;
	return;	
	}
	for(int i=1; i<=num; i++)
	{
	cout<<"Enter Number:"<<i<<endl;
	cin>>number;
	sum=sum+number;
	if(i==1)
	{
		small=number;
		large=number;
		
	}
	else
	{
		if(number>large)
		{
			large=number;
		}
		if(number<small)
		{
			small=number;
		}
	}
	if(number % 2==0)
	{
		even_number++;
	}
	else
	{
		odd_number++;
	}	
	}
	average=(float)sum/num;
	cout<<"Sum of Numbers:"<<sum<<endl;
	cout<<"Average of Numbers:"<<average<<endl;
	cout<<"Largest Number is:"<<large<<endl;
	cout<<"Smallest Number is:"<<small<<endl;
	cout<<"Count of Even Numbers is:"<<even_number<<endl;
	cout<<"Count of Odd Number is:"<<odd_number<<endl;	
	}	
	
int main()
{
	int choice;
	do{
		
	
	cout<<"========NUMBER ANALYSIS SYSTEM========"<<endl;
	cout<<"Enter 1. for Prime Number Analysis"<<endl;
	cout<<"Enter 2. for Perfect Number Analysis"<<endl;
	cout<<"Enter 3. for Multiplication Table Generator"<<endl;
	cout<<"Enter 4. for Advanced Pattern Generator "<<endl;
	cout<<"Enter 5. for Number Statics"<<endl;
	cout<<"Enter 6. for Exit the Program"<<endl;
	cin>>choice;
	switch(choice)
	{
		case 1:
			Prime_Number_Analysis();
			break;
		case 2:
			Perfect_Number_Analysis();
			break;
		case 3:
			Multiplication_Table_Generator();
			break;
		case 4:
			Advanced_Pattern_Generator();
			break;
		case 5:
			Number_Statics();
			break;
		case 6:
			cout<<"You Exit the Program."<<endl;
			break;
			default:
				cout<<"Your Choice is Invalid"<<endl;
				break;
	}	

	}
		while(choice!=6);
	return 0;
	
}