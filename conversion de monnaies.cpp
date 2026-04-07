#include <iostream>
using namespace std;
int n;
float montant;
void affichage(char n)
{
	cout<<"1. (Dollars - Yen Japonais)"<<endl;
	cout<<"2. (Dollars - Euro)"<<endl;
	cout<<"3. (Dollars - Francs CFA)"<<endl;
	cout<<"4. (Yen japonais- Dollars)"<<endl;
	cout<<"5. (Yen Japonais - Euro)"<<endl;
	cout<<"6. (Yen Japonais - Francs CFA)"<<endl;
	cout<<"7. (Euro - Dollars)"<<endl;
	cout<<"8. (Euro - Yen japonais)"<<endl;
	cout<<"9. (Euro - Francs CFA)"<<endl;
	cout<<"10. (Francs CFA - Dollars)"<<endl;
	cout<<"11. (Francs CFA - Euro)"<<endl;
	cout<<"12. (Francs CFA - Yen japonais)"<<endl;
}
int main()
{
	affichage(n);
	cout<<"Choisissez votre conversion:";
	cin>>n;
	cout<<"Veuillez entrer montant:";
	cin>>montant;
	switch(n)
	{
		case 1:
			{
				cout<<"Dollars - Yen Japonais:"<<endl;
				float conversion_1 = (159.63 * montant);
				cout<<montant<<"$"<<" "<<"donne"<<" "<<conversion_1<<"YJP"<<endl;
				break;
			}
		case 2:
			{
				cout<<"Dollars - Euro:"<<endl;
				float conversion_2 = (0.87 * montant);
				cout<<montant<<"$"<<" "<<"donne"<<" "<<conversion_2<<"€"<<endl;
				break;
			}
		case 3:
			{
				cout<<"Dollars - Francs CFA:"<<endl;
				float conversion_3 = (568.50 * montant);
				cout<<montant<<"$"<<" "<<"donne"<<" "<<conversion_3<<"FCFA"<<endl;
				break;
			}
		case 4:
			{
				cout<<"Yen japonais- Dollars:"<<endl;
				float conversion_4 = (0.0063 * montant);
				cout<<montant<<"YJP"<<" "<<"donne"<<" "<<conversion_4<<"$"<<endl;
				break;
			}
		case 5:
			{
				cout<<"Yen Japonais - Euro:"<<endl;
				float conversion_5 = (0.0054 * montant);
				cout<<montant<<"YJP"<<" "<<"donne"<<" "<<conversion_5<<"€"<<endl;
				break;
			}
		case 6:
			{
				cout<<"Yen Japonais - Francs CFA:"<<endl;
				float conversion_6 = (3.56 * montant);
				cout<<montant<<"YJP"<<" "<<"donne"<<" "<<conversion_6<<"FCFA"<<endl;
				break;
			}
		case 7:
			{
				cout<<"Euro - Dollars:"<<endl;
				float conversion_7 = (1.16 * montant);
				cout<<montant<<"€"<<" "<<"donne"<<" "<<conversion_7<<"$"<<endl;
				break;
			}
		case 8:
			{
				cout<<"Euro - Yen japonais:"<<endl;
				float conversion_8 = (185.16 * montant);
				cout<<montant<<"€"<<" "<<"donne"<<" "<<conversion_8<<"YJP"<<endl;
				break;
			}
		case 9:
			{
				cout<<"Euro - Francs CFA:"<<endl;
				float conversion_9 = (655.96 * montant);
				cout<<montant<<"€"<<" "<<"donne"<<" "<<conversion_9<<"FCFA"<<endl;
				break;
			}
		case 10:
			{
				cout<<"Francs CFA - Dollars:"<<endl;
				float conversion_10 = (0.0018 * montant);
				cout<<montant<<"FCFA"<<" "<<"donne"<<" "<<conversion_10<<" $"<<endl;
				break;
			}
		case 11:
			{
				cout<<"Francs CFA - Euro:"<<endl;
				float conversion_11 = (0.0015 * montant);
				cout<<montant<<"FCFA"<<" "<<"donne"<<" "<<conversion_11<<"€"<<endl;
				break;
			}
		case 12:
			{
				cout<<"Francs CFA - Yen japonais:"<<endl;
				float conversion_12 = (0.28 * montant);
				cout<<montant<<"FCFA"<<" "<<"donne"<<" "<<conversion_12<<" YJP"<<endl;
				break;
			}
		default:
			{
				cout<<"Invalid, (1-12)";
				break;
			}
	}
return 0;
}
