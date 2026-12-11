#include<iostream>
using namespace std;
class Car{
	private:
	int power;   
	int seat;    
	public:
		Car(int power,int seat){
			this->power=power,this->seat=seat;
		}
		void show(){
			cout<<"car power:"<<power<<"  seat:"<<seat<<endl;
		}
};
class Wagon{
	private:
		int power;   
		int load;    
	public:
		Wagon(int power,int load){
			this->power=power,this->load=load;
		}
		void show(){
			cout<<"wagon power:"<<power<<"  load:"<<load<<endl;
		}
};
class StationWagon :public Car, public Wagon {
	public:
		StationWagon(int power, int seat, int load):Wagon(power,load),
		Car(power,seat){
		}
		void ShowSW(){
		cout<<"StationWagon:"<<endl;
		Car::show();
		Wagon::show();
		}
};
void main_6_5(){
   StationWagon SW(105,3,8);
   //SW.show();          
   SW.ShowSW();
}
int main(){
	main_6_5();
	return 0;
}
