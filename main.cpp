#include <iostream>
#include <list>
#include <algorithm>

using namespace std;

int main() {
	list <int> arr; // içi boþ bir listedlink olusturduk
	arr.push_back(10); // push_back ile sýra sýra eleman ekliyoruz
	arr.push_back(17);
	arr.push_back(13);
	arr.push_back(7);
	arr.push_back(5);
	arr.push_back(30);
	arr.push_back(20);
	arr.push_front(4); // push_front ile listenin en baþýna eleman ekliyoruz
	

	arr.sort(); // algorithm sort fonksiyonu ile listemizi sýralayabiliyoruz

	cout << "Listenin elemanlari: " << endl;
	for(int a : arr) { // döngü sayesinde listenin bütün elemanlarýna sýra sýra eriþim saðlýyoruz
		cout << a <<" ";
	}

	cout << endl << "Listenin ilk elemani: " << arr.front() << endl; // listenin ilk elemanýna eriþim saðlýyoruz
	cout << "Listenin son elemani: " << arr.back() << endl; // listenin son elemanýna eriþim saðlýyoruz
	cout << "Listenin iki adim otesindeki elemani: " << *next(arr.begin(), 2); // adresleri takip ederek listenin 2 adým ötesindeki elemaný buluyoruz
	cout << endl;

	arr.front() = 33; // listenin ilk elemanini degistiriyoruz
	arr.back() = 11; // listenin son elemanini degistiriyoruz
	cout << "Listenin ilk ve son elemanini degiselim" << endl;

	cout << "Listenin guncel elemanlari: " << endl;
	for (int a : arr) { // döngü sayesinde listenin bütün elemanlarýna sýra sýra eriþim saðlýyoruz
		cout << a << " ";
	}
	cout << endl;

	auto it = arr.begin(); // bastan bi iterator baslatýyoruz 
	advance(it, 2); // iteratoru 2 adým otedeki elemana gonderiyoruz
	*it = 15; // iteratoru kullanarak elemani degistiriyoruz
	cout << "Listenin 2 adim otedeki elemanini degistirelim" << endl;

	cout << "Listenin guncellenen elemanlari : " << endl;
	for (int a : arr) { // döngü sayesinde listenin bütün elemanlarýna sýra sýra eriþim saðlýyoruz
		cout << a << " ";
	}

	it = find(arr.begin(), arr.end(), 11); //iteratoru gezdirerek eleman arama 
	cout <<"11 elemanini bulalým: " << *it << endl;

	cout << "Iterator kullanarak dizinin elemanlarini yazdiralim: " << endl;
	for (auto it = arr.begin(); it != arr.end(); ++it){ //diziyle iterator gezdirmece
		cout << *it << " ";
	}
	cout << endl;

	
	arr.pop_back(); // ilk elemani silme
	cout << "Ilk elemani silelim " << endl;
	arr.pop_front(); // son elemani silme
	cout << "Son elemani silelim " << endl;

	it = arr.begin(); // iteratoru ilk adima cekelim
	advance(it, 3); // 3 adým ötedeki elemana yollayalým
	arr.erase(it); // bulunduðu elemaný silelim 
	cout << "Iteratoru bastan 3 adým ileri yollayip buldugu elemani silelim " << endl;

	cout << "Iterator kullanarak dizinin elemanlarini yazdiralim: " << endl;
	for (auto it = arr.begin(); it != arr.end(); ++it) { //diziyle iterator gezdirmece
		cout << *it << " ";
	}
	cout << endl;

	cout << "Listedeki eleman sayisi: " << arr.size() << endl; // listedeki eleman sayisini bulma fonksiyonu
	cout << "Listedeki bos mu dolu mu: " 
		 << (arr.empty() ? "Bos" : "Dolu") << endl; // listenin bos olup olmadigini kontrol etme
	cout << "Listeyi temizliyoruz..." << endl ;
	arr.clear(); // listeyi temizleme fonksiyonu
	cout << "Tekrardan liste bos mu dolu mu: "
		 << (arr.empty() ? "Bos" : "Dolu") << endl; // listenin bos olup olmadigini kontrol etme

	return 0;
}

