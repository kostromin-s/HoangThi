//C++ 
#include <bits/stdc++.h>
using namespace std;

struct info {
	int total;
	int t_time;
	
	info() : total(0), t_time(0) {}
};

bool check_nbp(const string& sdt) {
	if (sdt.length() != 10) {
		return false;
	}

	for (char c : sdt) {
		if (!isdigit(c)) {
			return false;
		}
	}

	return true;
}

int doi_gio(string _time){
    int hours = stoi(_time.substr(0,2));
    int muni = stoi(_time.substr(3,2));
    int seco = stoi(_time.substr(6,2));
    return hours*60*60+muni*60+seco;
}

int main()
{
	map<string, info> Mymap;
	string st;
	string sdt;
	int i = 0, c = 1;

	while(cin >> st) {
		if (st == "#") break;
		//nhap sdt 1
		cin >> sdt;
		if(check_nbp(sdt)) {
			Mymap[sdt].total += 1;
		} else {
			c = 0;
			cin >> st;
			cin >> st;
			cin >> st;
			cin >> st;
			continue;
		}

		//nhap sdt 2
		cin >> st;
		if(!check_nbp(st)) {
			c = 0;
			cin >> st;
			cin >> st;
			cin >> st;
			continue;
		}

		//nhap ngay
		cin >> st;
		//nhap thoi gian
		cin >> st;
		int time1 = doi_gio(st);
		cin >> st;
		int time2 = doi_gio(st);
		Mymap[sdt].t_time += (time2 - time1);
		i++;
	}

    string query;
    while(cin >> query){
        if (query == "#") break;
        
        if(query == "?check_phone_number") {
            cout << c << endl;
            continue;
        }
        
        if(query == "?number_calls_from"){
            cin >> query;
            cout << Mymap[query].total << endl;
            continue;
        }
        
        if(query == "?number_total_calls"){
            cout << i << endl;
            continue;
        }
        
        if(query == "?count_time_calls_from"){
            cin >> query;
            cout << Mymap[query].t_time << endl;
            continue;
        }
    }


	return 0;
}
