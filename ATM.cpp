#include<iostream>
using namespace std;

class ATM{
	private:
		double balance = 1000;
		
		public:
			void login(){
				string user;
				int pin;
				
				cout<<"Enter Username:";
				cin>>user;
				cout<<"Enter PIN:";
				cin>>pin;
				
				cout<<"Login Successful!\n";
			}
			void menu(){
				int choice;
				double amount;
				int newPin;
				
				do{
					cout<<"\n---ATM MENU---\n";
					cout<<"1.Check Balance\n";
					cout<<"2.Deposit\n";
					cout<<"3.Withdraw\n";
					cout<<"4.Change PIN\n";
					cout<<"5.Exit\n";
					cin>>choice;
					
					switch (choice){
						case 1:
							cout<<"Balance:"<<balance<<endl;
							break;
							
						case 2:
						    cout<<"Enter amount:";
							cin>>amount;
							balance += amount;
							cout<<"Deposit Successful!\n";
							break;
						case 3:
						    cout<<"Enter amount";
						    cin>>amount;
						    if(amount>balance){
						    	cout<<"Insufficient Balance!\n";
							}else{
								balance -= amount;
								cout<<"Withdraw Successful!\n";
							}
							break;
							
							case 4:
								cout<<"PIN Changed!\n";
								break;
							case 5:
							cout<<"Thank you!\n";
							break;
							
							default:
							cout<<"Invalid choice!\n";	
								
					}
				}while (choice !=5);
			}
};

int main(){
	ATM atm;
	atm.login();
	atm.menu();
	
	return 0;
}




