#include<iostream>
#include<string>
using namespace std;
int main(){
	int revenue=0,booked_seats=0,a=0,b=0,available_seats=48,remaining_seats,select_row,select_seat,no_seats,bill,seat_charge,counter;
	string selected_seat,seats_booked,map;
	char continue_book;
	while(available_seats>0){
	
		cout<<"\n============================================================================================="<<endl;
	cout<<"\t\t\t\t Welcome to Cenema Booking\t\t\t\t"<<endl;
	cout<<"============================================================================================="<<endl;
		cout<<"Available seats: "<<available_seats<<endl;
		cout<<"Booked Seats: "<<booked_seats<<endl;
		counter=1;
		bill=0;
		no_seats=0;
		
		for( a=0;a<6;a++){
			 
			for( b=0;b<8;b++){
			
			if(seats_booked.find(map)!=string::npos){
				
				cout<<"B";
			}  else{
				cout<<"A";
		
			}
				map=map+to_string(select_row)+"-"+to_string(select_seat);
			}cout<<"\n";
		
				
			  
		}
	do{
	cout<<"\nHow many seats you want to reserve(1-48): \n";
	cin>>no_seats;
	available_seats=available_seats-no_seats;
	booked_seats=booked_seats+no_seats;
	if(no_seats<1||no_seats>48){
		cout<<"Invalid response!\n"; 
	}
}while(no_seats<1||no_seats>48);
for(int i=1;i<=no_seats;i++){
	do{
		cout<<"Select Row Number for seat no."<<counter++<<endl;
		cin>>select_row;
		if(select_row<1||select_row>6){
			cout<<"Invalid response!\n";
		}
	switch(select_row){
		case 1:
		case 2:
			seat_charge=500;
			break;
		case 3:
		case 4:
			seat_charge=700;
			break;
		case 5:
		case 6:
			seat_charge=1000;
	}
		
	}while(select_row<1||select_row>6);
	booked:
	do{
		cout<<"\nSelect Seat number(1-8)\n";
		cin>>select_seat;
		selected_seat=to_string(select_row)+"-"+to_string(select_seat);
		if(select_seat<1||select_seat>8){
			cout<<"Invalid response!\n";
		}
	   if(seats_booked.find(selected_seat)!=string::npos){
			cout<<"Seat is already booked!";
			goto booked;
		}
		bill=bill+seat_charge;
			seats_booked=seats_booked+"," +std::to_string(select_row)+"-"+ std::to_string(select_seat);
	}while(select_seat<1||select_seat>8);

	
		
}
	
	
	
	
	
	cout<<"Your total bill for "<<no_seats<<" Seats = "<<bill<<endl;
	
	
}
}
