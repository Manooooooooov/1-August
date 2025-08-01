// jika aku memiliki 10000 nyawa, izinkan aku untuk mencintai mu di setiap kehidupanku
#include <iostream>
#include <thread> 
#include <chrono> 
#include <string>


using namespace std;
void try_this(string s) {
	int mengetik = 30;
	for (char c : s) {
		cout << c << flush;
		this_thread::sleep_for(chrono::milliseconds(mengetik));
	}
}

int main()
{
	char c;
	string a = "Aku mau ngomong sesuatu...\n";
	string b = "Kamu mau lihat??... ";

	try_this(a);
	try_this(b);
	
	cin >> c;
	if (c == 'mau') {
		string j = "yakin??";
		try_this(j);
		char m;
		cin >> m;
		if (m == 'iya') {
			
		}
	}
	string s = "\nHai, ini nyontek dari google dan ternyata bisa jadi aku makin ngerasa pede\n";
	string n = "aku cuman pengen bilang kalau misalnya aku sayang sam akmau dan aku ngerasa kalau sekedar ini ga cukup\n";
	string p = "happy national girlfriend day aku bener bener sayang sama kamu dan kalau masa lalu aku ketemu aku kaya gini\n";
	string q = "bakalan nganga mulutnya lebar karena kaget kok bisa dapet kamu yang cantik iki, aku syanag anget sama kamuu\n";
	string d = "jangan pernah doubt diri kamu sendiri karena kalau doubt diri sendiri = hidup semakin lama hancur\n";
	string e = "tapi selalu jalani apapun dengan pd meskipun ujung ujungnya salah, ketawain aja hehe\n";
	string l = "jangan pernah takut di judge karena perspektif orang beda beda dan kamu ga bakalan bisa ganti itu.\n";
	string z = "aku sayang dan yakin kalau kamu pd hidup kamu bakalan jadi lebih mudah, 100% \n";
	string o = "dan aku ngga lupa kalau misalnya aku bersyukur kamu dateng ke hidup aku tiap saat dan bahkan di saat aku low banget kamu ada for me\n";
	string j = "thank u opi iwuffyousoomuchhhh\n";
	string r = "hihihihihihihi papai aku ada show\n";

	try_this(s);
	try_this(n);
	try_this(p);
	try_this(q);
	try_this(d);
	try_this(e);
	try_this(l);
	try_this(z);
	try_this(o);
	try_this(j);

	cin.get();
	return 0;
}

