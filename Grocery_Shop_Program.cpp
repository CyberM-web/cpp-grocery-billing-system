#include<iostream>
#include<iomanip>
#include<string>
#include <ctime>

using namespace std;

void dis_menu(string a_items[10], int ai_prices[10]);
int s_items(string a_items[10], int ai_prices[10], int sel_items[50]);
void dis_s_items(string a_items[10], int ai_prices[10], int sel_items[50],int &count);
void bill(string a_items[10], int ai_prices[10], int sel_items[50], int& count);

int main() {
	int count;//Variable used for the total number of items selected.
	char buy;
	int sel_items[50];
	string a_items[10] = { "1.Sugar(1kg)","2.Eggs(1 Dozen)","3.Flour(1 kg)","4.Oil(1l)","5.Bread","6.Jam(250g)","7.Soap","8.Shampoo","9.ToothBrush","10.Toothpaste" };
	// The above array is used for printing The items Names.
	int ai_prices[10] = { 250, 300, 150, 500, 180, 250, 150, 450, 130, 100 }; //Array containing Prices.
	
	
	cout << "\t Welcome to Peshawar Grocery Shop! \n" 
		<< "--------------------------------------------------- \n"<<"Do You want to buy something?(Y or N only)\t";
	cin >> buy;
	while((buy != 'y' && buy != 'Y') && (buy != 'n' && buy != 'N'))
		//Condition for checking the entered choice if wrong choice is entered mistakenly.
		// For any fool who enters something wrong.
	{
			cout << "Please enter the correct choice type:\t";
			cin >> buy;
	}

	 if(buy == 'y' || buy == 'Y')
	{
		cout << "\t Following Items Are Available:\n\n";
		dis_menu(a_items, ai_prices);
		count=s_items(a_items, ai_prices, sel_items);
		dis_s_items( a_items, ai_prices, sel_items, count);
		bill( a_items, ai_prices,sel_items,count);

	}

	else
	{
		cout << "Thanks for visiting our Store.";
	}
	return 0;
}

void dis_menu(string a_items[10], int ai_prices[10])
{

	for (int i = 0;i < 10;i++)   // Loop used for printing array's elements one by one.
	{
		cout << a_items[i] << "\t" << ai_prices[i] << endl;
	}
	cout << "-------------------------------- \n\n";
	
}

int s_items(string a_items[10],int ai_prices[10],int sel_items[50])

{
	char need='y';
	int k = 0; //variable Used for entering values in sel_items array on correct indexes. 
	do {
		cout << "Enter The Number of The Item You Want to Buy:(Please Enter only the Number of the Item.)\n";
		cin >> sel_items[k];
		 
			while (sel_items[k] > 10 || sel_items[k] < 1)
			{
				cout << "Invalid Item No entered.\n Please enter the correct Item no:\t";
				cin >> sel_items[k];
			}
		
	
			cout << "You have Selected Item no " << a_items[sel_items[k] - 1] << " with price " << ai_prices[sel_items[k] - 1]<<".\n";
				cout << " Do you want to buy something more?(enter only Y or N)\t\n";
				cin >> need;
				cout << "-------------------------------- \n\n";
			
			while ((need != 'y' && need != 'Y') && (need != 'n' && need != 'N'))
				//Condition for checking the entered choice if wrong choice is entered mistakenly.
		        // For any fool who enters something wrong.
			{
				cout << "Please enter valid choice.(Y or N)\t";
				cin >> need;
			}
			k++;
	
	} while ((need == 'y' || need == 'Y') && k < 50);
	return k;
}


void dis_s_items(string a_items[10], int ai_prices[10], int sel_items[50], int& count)
{

	char dec = '0', r_dec = 'y', counter = 'y';
	bool found = false;
	int it_no = 0;
	cout << "-------------------------------- \n\n" << "You have selected the following items to put in your cart: \n";
	for (int i = 0;i < count;i++)//loop for displaying those selected items.
	{
	if (sel_items[i] != 0)		
	cout << a_items[sel_items[i] - 1] << "\t" << ai_prices[sel_items[i] - 1] << endl;
	}
	cout << "Do you want to: 1.Add something more.  2.Remove something.(Select by Number/enter N if done)" << "\t";
	cin >> dec;
	
		while (dec != '1' && dec != '2' && dec != 'n' && dec != 'N')
		{
			cout << "Invalid decision.Please select the correct decision number.\t" << " Re-enter Your decision number. ";
			cin >> dec;
		}
		if (dec == 'n' || dec == 'N')
		{
			for (int i = 0;i < count;i++)//loop for displaying those selected items.
			{
				cout << "-------------------------------- \n\n";
				if (sel_items[i] != 0)
					cout << a_items[sel_items[i] - 1] << "\t" << ai_prices[sel_items[i] - 1] << endl;
			}
			return;
		}
		if (dec == '1')
		{
			do {

				cout << "\t Following Items Are Available:\n\n";
				dis_menu(a_items, ai_prices);
				cin >> sel_items[count];
				while (sel_items[count] < 1 || sel_items[count] > 10) {
					cout << "Invalid item number. Enter 1-10: ";
					cin >> sel_items[count];
				}
				count++;
				cout << "Do you want to add more?(1 for add)\t";
				cin >> dec;



			} while (dec == '1');
			cout << "-------------------------------- \n\n" << "Your updated cart contains the following items: \n";
			for (int i = 0;i < count;i++)//loop for displaying those selected items.
			{
				if (sel_items[i] != 0)
				cout << a_items[sel_items[i] - 1] << "\t" << ai_prices[sel_items[i] - 1] << endl;
			}
		}
		else
		{
			cout << "Which item do you want to remove.Enter it's number.\n";
			dis_menu(a_items, ai_prices);
			cin >> it_no;
			do
			{
				if (it_no < 1 || it_no>10)
				{
					cout << "Invalid item number entered.Please enter a valid item number.\t";
					cin >> it_no;
				}
				else {
					for (int e = 0;e < count;e++)
					{
						if (sel_items[e] == it_no)
						{
							sel_items[e] = 0;
							found = true;
							break;
						}
					}
					if (!found)
					{
						cout << "This item was not found in your cart.Would you like to re-enter the Item No?(Y for yes,N for no.)";
						cin >> r_dec;
						if (r_dec == 'y' || r_dec == 'Y')
						{
							cout << "Enter the number of the item again.\t";
							dis_menu(a_items, ai_prices);
							cin >> it_no;
						}
					}
				}
			} while (!found && (r_dec == 'y' || r_dec == 'Y'));
			cout << "-------------------------------- \n\n" << "Your updated cart contains the following items: \n";
			for (int i = 0;i < count;i++)//loop for displaying those selected items.
			{
				if (sel_items[i] != 0) {
					cout << "-------------------------------- \n\n";
					cout << a_items[sel_items[i] - 1] << "\t" << ai_prices[sel_items[i] - 1] << endl;
				}
			}
		}
	
 cout << "Your cart is ready.Please proceed towards the counter to generate your bill.\n\n";
}

void bill(string a_items[10], int ai_prices[10], int sel_items[50], int& count)
{
	int total = 0;
	for (int i = 0;i < count;i++)
	{
		if(sel_items[i] !=0)
		total = ai_prices[sel_items[i]-1] + total;
	}
	cout << "-------------------------------- \n\n";
	cout << "Your total bill is "<<total<<"\n\n";
	
	cout << "-------------------------------- "<<"Receipt"<< "-------------------------------- \n\n";

	for (int i = 0;i < count;i++)//loop for displaying those selected items.
	{
		if (sel_items[i] != 0) {
			
			cout << a_items[sel_items[i] - 1] << "\t\t" << ai_prices[sel_items[i] - 1] << endl;
		}
	}
	cout << "-------------------------------- \n\n";
	cout << "Total= " << total << "\n" << "Note:No replacement of any item will be applicable if opened or broken.\n";
	cout << "This is a system-generated receipt; errors and omissions excepted.\n";
	time_t now = time(0);
	tm ltm;
	localtime_s(&ltm, &now);

	cout << "Date: " << ltm.tm_mday << "/" << 1 + ltm.tm_mon << "/" << 1900 + ltm.tm_year << endl;
	cout << "Time: " << setfill('0') << setw(2) << ltm.tm_hour << ":" << setw(2) << ltm.tm_min << endl;
}