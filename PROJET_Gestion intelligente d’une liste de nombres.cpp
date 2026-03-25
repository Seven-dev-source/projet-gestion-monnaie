#include <iostream>
#include <list>
using namespace std;
void minMax (list<int> &Liste)
{
	int min = *Liste.begin();
	int max = *Liste.begin();
	for(auto it=Liste.begin(); it!=Liste.end(); it++)
	{
		if (*it < min) 
		{
			min = *it;
		}
		if (*it > max)
		{
			max = *it;
		}
	}
	cout<<"The smallest number is"<<" "<< min <<endl;
	cout<<"The greater number is"<<" "<< max <<endl;	
}
void Moyenne(list<int> &Liste)
{
	float somme=0, moyenne=0;
	for (auto x : Liste)
	{
		somme+=x; 
	}
	int taille=Liste.size();
	moyenne=somme+taille;
	cout<<"La moyenne est de"<<" "<<moyenne<<endl;
	bool trouver=false;
	for (auto x : Liste)
	{
		if (x > moyenne)
		{
			trouver=true;
			cout<< x <<" "<<"est le superieur a la moyenne"<<endl;
		}
	}
	if (!trouver)
	{
		cout<<"Aucun element est superieur a la moyenne"<<endl;
	}
}
void Frequence (list<int> &Liste)
{
	for (auto it=Liste.begin(); it!=Liste.end(); it++)
	{
		int count=0;
		for (auto jt=Liste.begin(); jt!=Liste.end(); jt++)
		{
			if (*it==*jt)
			{
				count++;
			}
		}
		cout<< *it <<" "<<"apparait"<<" "<<count<<" "<<"fois"<<endl;
	}
}
int main ()
{
	list<int>Liste={12, 5, 7, 12, 3, 5, 8, 9, 1, 7, 10, 23, 33, 43, 44, 1, 9, 20, 64};
	list<int>listePair={};
	list<int>listeImpair={};
	for (auto it1=Liste.begin(); it1!=Liste.end(); it1++)
	{
		//Suppression doublon.
		auto it2=it1;
		it2++;
		while (it2 != Liste.end())
		{
			if (*it1==*it2)
			{
				it2=Liste.erase(it2);
			}
			else 
			{
				it2++;
			}
		}
		//Triage des elements
		auto min_it = it1;
		for (auto jt=it1; jt!=Liste.end(); jt++)
		{
			if (*jt < *min_it)
			{
				min_it=jt;
			}
		}
		int temp = *it1;
		*it1 = *min_it;
		*min_it = temp;
	}
	cout<<"---Liste apres suppression de doublon--- "<<endl;
	for (int x : Liste)
	{
		cout<< x <<" "; 
	}
	cout<<endl;
	cout<<"---Tri---"<<endl;
	minMax (Liste);
	cout<<"---Moyenne---"<<endl;
	Moyenne (Liste);
	for (auto x : Liste)
	{
		if (x % 2 == 0)
		{
			listePair.push_back(x);
		}
		else
		{
			listeImpair.push_back(x);
		}
	}
	cout<<endl;
	cout<<"---Elements pair---"<<endl;
	for (auto y : listePair)
	{
		cout<< y <<" ";
	}
	cout<<endl;
	cout<<"---Element impair---"<<endl;
	for (auto z : listeImpair)
	{
		cout<< z <<" ";
	}
	cout<<endl;
	cout<<"---Frequence---"<<endl;
	Frequence (Liste);
}
	
