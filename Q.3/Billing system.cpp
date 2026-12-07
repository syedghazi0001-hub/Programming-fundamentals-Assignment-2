#include<iostream>
using namespace std;
int main(){
	int total_costumers,max_bill_costumer;
	double t_sales_b_discount=0,total_discount=0totyal_revenue_a_discount=0,max_bill=0;
	do{
		cout<<"How may coustemers are there: \n";
		cin>>total_costumers;
		if(total_costumers<1){
			cout<<"Please enter at least 1 costumer!\n"
		}
	}while(total_costumers<1);
	for(int i=1;i<=total_costumers;i++){
		cout<<"costumer number: "<<i<<endl;
		double coustemer_total;
		for(int l=1;l<=4;l++){
			double department_subtotal=0;
			int buy_next=1;
			if(l==1){
				cout<<"Department 1: Electronics\n1-Earbuds\t2000\n2-Power bank\t3500\n3-Smart watch\t5000\n4-Key board\t1500\n5-Usb\t500\n";
			}
			else if(l==2){
				cout<<"Department 2:Cloothing\n1-T shitrt\t1200\njeans\t2800\n3-Hoodie\t3500\n4-jacket\t4500\n5-cap\t700\n";
			}
			else if(l==3){
				cout<<"Department 3:Grocries\n1-rice\t2400\n2-oil\t1800\n3-tea pack\t900\n4-suger\t750\n5-milk carton\t600\n";
			}
		}
	}
	
	
	
	
}