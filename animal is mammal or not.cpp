#include<iostream>
using namespace std;
class animal{
	public:
		string type;
		char op;
		void input(){
		cout<<"enter the type"<<endl;
		cin>>type;
		cout<<"is animal lay eggs"<<endl;
		cout<<"enter the hint"<<endl;
		cin>>op;
	}
	void check(){
		switch(op){
			case'y':
		cout<<"this animal is called non mamal"<<endl;
		break;
		case 'Y': 
		cout<<"this animal is called non mamal"<<endl;
		break;
		case 'n':
			cout<<"this animal is called mamal"<<endl;
			break;
			case 'N':
				cout<<"this animal is called mamal"<<endl;
				break;
				default:
					cout<<"this animal is EXTINCT FROM WORLD"<<endl;
					break;
	    }
}
};
int main(){
	animal ani;
	ani.input();
	ani.check();
	return 0;
}

