#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//VECTORI

//
//var40 subIII ex2
//i<5     j>i      v[i]<v[j]      v[i]     v[j]           v[1]    v[2]   v[3]   v[4]   v[5]
//1<5     5>1       2<-4 nu         -        -             2       13     1       5     -4
// -      4>1       2<5 da          5        2             5       13     1       2     -4
// -      3>1       5<1 nu          -        -             5       13     1       2     -4
// -      2>1       5<13 da        13        2             13      5      1       2     -4
// -      1>1 nu     -             -         - 
//2<5     5>2       5<-4 nu        -         -             13      5      1       2     -4
//-       4>2       5<2 nu         -         -             13      5      1       2     -4
//-       3>2       5<1 nu         -         -             13      5      1       2     -4
//        2>2 nu      -            -         - 
//3<5     5>3       1<-4 nu                                13      5      1       2     -4
//-       4>3       1<2 da         2          1            13      5      2       1     -4
//-       4>4 nu      -            -          -
//4<5     5>4       1<-4 nu        -          -            13      5      2       1     -4
//5<5 nu => 3 interschimbari -> elemente: v[1]=23 v[2]=14 v[3]=2 v[4]=-7 v[5]=-21

void afisare(int v[], int d) {
	for (int i = 1;i <= d;i++) {
		cout << v[i] << " ";
	}
}

void var40_subIII_ex2() {
	int v[100] = { 0,2,13,1,5,-4 };
	int d = 5;
	int aux = 0;
	int ct = 0;

	for (int i = 1;i < 5;i++) {
		for (int j = 5;j > i;j--) {
			if (v[i] < v[j])
			{
				ct++;
				aux = v[i];
				v[i] = v[j];
				v[j] = aux;
			}
		}
	}
	cout << ct << endl;
	afisare(v, d);
}
//

//var6 sIII ex3
void var6_sIII_ex3(int n,int a[]) {
	int s = 0;

	for (int i = 0; i < n; i++) {
		s += a[i];
	}

	for (int i = n - 1; i >= 0; i--) {
		cout << s << endl;
		s -= a[i];
	}
}


void solutie_var6() {
	int n = 4;
	int a[100] = { 1,7,3,4 };
	var6_sIII_ex3(n, a);
}


//var20 sIII ex3
void mutaLaFinal(int a[], int d, int poz) {
	int aux = a[poz];

	for (int j = poz;j < d - 1;j++) {
		a[j] = a[j + 1];
	}

	a[d - 1] = aux;
}

//	int a[100] = { 12,0,0,-3,-8,0 };      a[j]                 a[0]    a[1]    a[2]    a[3]   a[4]    a[5]
//i<d           a[i]==0        j<d-1       -                    12       0      0        -3    -8       0
//0<6            12=0 nu         -                          
//1<6            0=0 da         1<5      a[1]=a[2]=0            12       0      0        -3    -8       0
// -                            2<5      a[2]=a[3]=-3           12       0     -3        -3    -8       0
// -                            3<5      a[3]=a[4]=-8           12       0     -3        -8    -8       0
//                              4<5      a[4]=a[5]=0            12       0     -3        -8     0       0
//                              5<5 nu   a[5]=aux=0             12       0     -3        -8     0       0
// 2<6           -3=0nu          -          -       
// 3<6           -8==0 nu        -          -
// 4<6           0=0 da         5<5 nu   a[5]=aux=0             12       0     -3        -8     0       0  
// 5<6           0=0 da         5<5 nu   a[5]=aux=0
// 6<6 nu
void nule(int a[100], int d) {

	for (int i = 0;i < d;i++) {
		if (a[i] == 0) {
			mutaLaFinal(a, d, i);
			i--;
			d--;
		}
	}
}

void afisare_index_1(int a[], int d) {
	for (int i = 0; i < d; i++) {
		cout << a[i] << " ";
	}
}

void solutieNule() {
	int a[100] = { 12,0,0,-3,-8,0 };
	int d = 6;
	nule(a, d);
	afisare_index_1(a, d);
}
//

//var16_sIII_4
void descrescator(int a[], int d) {
	int f[10] = { 0 };

	for (int i = 0;i < d;i++) {
		if (a[i] == 0) {
			f[0]++;
		}
		else {
			while (a[i] > 0) {
				f[a[i] % 10]++;
				a[i] /= 10;
			}
		}
	}

	for (int i = 9; i >= 0; i--) {
		for (int k = 0; k < f[i]; k++) {
			cout << i;
		}
	}

}

void solutie_var16() {
	int a[100] = { 267,39628,79 };
	int d = 3;
	descrescator(a, d);
}
//

//var23 sIII ex4
bool seIntersecteaza(int a1, int b1, int a2, int b2) {
	if (b1 < a2 || b2 < a1) {
		return false;
	}
	return true;
}

void intervaleDisjuncte(int a[], int b[], int n) {
	for (int i = 0; i < n; i++) {
		bool ok = true;

		for (int j = 0; j < n; j++) {
			if (i != j && seIntersecteaza(a[i], b[i], a[j], b[j])) {
				ok = false;
				break;
			}
		}

		if (ok) {
			cout << a[i] << " " << b[i] << endl;
		}
	}
}

void solutie_var23() {
	int a[100] = { 17, 2, 10, 8 };
	int b[100] = { 20, 6, 15, 16 };
	int n = 4;

	intervaleDisjuncte(a, b, n);
}
//

//var28, sIII ex3 ??
double s_total(double a[], int n) {
	double s = 0;
	for (int i = 0; i < n; i++) {
		s += a[i];
	}
	return s;
}

int var_28(double a[], int n) {
	double s = s_total(a, n);
	int ct = 0;

	for (int i = 0; i < n; i++) {
	
	}

	return ct;
}

void solutie_var28() {
	double a[50] = { 2.5, 4.0, 5.5, 4.0 };
	int n = 4;

	cout << var_28(a, n);
}
//

//92, sIII, ex3
void ordonare(double x[100], int n) {
	bool sortat = true;
	
	do {
		sortat = true;
		for (int i = 0; i < n - 1; i++) {
			if (x[i] > x[i + 1]) {
				double aux = x[i];
				x[i] = x[i + 1];
				x[i + 1] = aux;
				sortat = false;
			}
		}

	} while (sortat == false);
}

void var92_b(double x[100], int n, int m) {
	ordonare(x, n);

	for (int i = n - m; i < n; i++) {
		cout << x[i] << " ";
	}
	cout << endl;

	for (int i = m - 1; i >= 0; i--) {
		cout << x[i] << " ";
	}
}

void solutie_var92() {
	double x[100] = { 14.2, 60, -7.5, -22, 33.8, 80, 4, 10, 3 };
	int n = 9, m = 3;

	var92_b(x, n, m);
}
//

//var 74 sIII 4 ??
void frecventa(int cif[], int n, int f[]) {
	for (int i = 0; i < n; i++) {
		f[cif[i]]++;
	}
}

void cel_mai_mic_numar_mare(int cif[], int n) {
	int f[10] = { 0 };
	frecventa(cif, n, f);
}

void solutie_var74() {
	int cifre[1000] = { 7, 9, 4, 0, 9, 0, 1, 1, 8, 8 };
	int n = 10;

	cel_mai_mic_numar_mare(cifre, n);
}
//

//var51 sIII ex4
void var_51(int a[], int d) {
	bool vf = false;

	for (int i = 0;i < d - 1;i++) {
		for (int j = i + 1;j < d;j++) {
			if (a[i]%2==a[j]%2) {
				cout << a[i] << " " << a[j] << endl;
				vf = true;
			}
		}
	}

	if (!vf) {
		cout << 0;
	}

}

void solutie_var51() {
	int cifre[1000] = { 16,22,3,6,1 };
	int n = 5;

	var_51(cifre, n);
}
//

//var66 sIII ex3
int cmmdc(int x, int y) {
	while (y != 0) {
		int r = x % y;
		x = y;
		y = r;
	}
	return x;
}

int calcul(int n, int a[]) {
	int d = a[0];

	for (int i = 1; i < n; i++) {
		d = cmmdc(d, a[i]);
	}

	return d;
}

void solutie_var66() {
	int a[10000] = { 12, 36, 48, 6, 60 };
	int n = 5;

	cout << calcul(n, a);
}
//

//MATRICI


//var2 subIII ex4

//	int a[100][100] = {{12,65,23,18},{16,42,74,22},{11,55,77,44},{17,29,52,14}};
//int n = 4;
//int k = 0;

//j   j<n/2       a[k][j]       a[k][n-j-1]
//0   0<2 da       12           a[0][3]=18 
//1   1<2 da       65           a[0][2]=23
//2   2<2 nu 
int var2_SII_ex4(int a[100][100], int n, int k) {
	int s = 0;

	for (int j = 0;j < n / 2;j++) {
		if (a[k][j] > 0) {
			s = (s + a[k][j]) % 10;
		}
		if (a[k][n-j-1] > 0) {
			s = (s + a[k][n-j-1]) % 10;
		}

	}
	return s;
}

void solutie_var2_sIII_ex4() {
	int a[100][100] = {{12,65,23,18},{16,42,74,22},{11,55,77,44},{17,29,52,14}};
	int d = 4;
	int k = 0;
	cout << var2_SII_ex4(a, d, k);
}
//

//var3 sII ex5
void var3_sII_ex5(int n) {
	int a[100][100] = { 0 };


	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			if (i == j) {
				a[i][j] = 0;
			}
			else {
				a[i][j] = n - j;
			}

		}
	}

	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

void solutie_var3_sII_ex5() {
	int n = 6;
	var3_sII_ex5(n);
}
//

//var 85 sII ex4
int var85_sII_ex4(int a[100][100]) {
	int p = 1;

	for (int i = 1;i <= 4;i++) {
		for (int j = 1;j <= 4;j++) {
			if (i == j) {
				p = p * a[i][j];
			}
		}
	}

	return p;
}

void solutie_var85_sII_ex4() {
	int a[100][100] = { {0,0,0,0,0},
		                {0,3,5,6,2},
		                {0,1,9,4,3},
		                {0,3,1,5,9},
		                {0,6,1,7,3} };
	cout<<var85_sII_ex4(a);
}
//

//var35 sII, ex5
void var35_sII_ex5(int n,int a[100][100]) {
	int minim = 0;

	for (int j = 0;j < n;j++) {
		minim = a[0][j];
		for (int i = 1;i < n;i++) {
			if (a[i][j] < minim) {
				minim = a[i][j];
			}

		}
		cout << minim << " ";
	}
}

void solutie_var35_sII_ex5() {
	int a[100][100] = { { 24,75,-14,73 },{ 6,1,9,4 },{ 3,85,-1,68 },{ -122,45,1,0 } };
	int n = 4;

    var35_sII_ex5(n,a);
}
//

//var68 sII ex5
void var68_sII_ex5(int a[100][100],int m,int n) {
	int p = 1;
	bool vf = 0;

	for (int i = 1;i <= m;i++) {
		for (int j = 1;j <= n;j++) {
			if (a[i][j] > 0) {
				if (i % 2 == 0 && j % 2 != 0) {
					p = p * a[i][j];
					vf = 1;
				}
			}
		}
	}

	if (vf) {
		cout << p % 10;
	}
	else {
		cout << "NU EXISTA";
	}

}

void solutie_var68_sII_ex5() {
	int a[100][100] = { {0,0,0,0,0},{ 0,11,-21,31,41 },{ 0,5,-61,71,-81 },{ 0,91,11,21,31 },{ 0,-11,31,-41,0 } };
	int m = 5;
	int n = 5;

	var68_sII_ex5(a,m,n);
}
//

//
int suma_fibonacci(int n) {
	int s = 0;
	int f[25] = { 0 };
	f[0] = 0;
	f[1] = 1;

	for (int i = 2;i < n;i++) {
		s = s + f[i - 1] + f[i - 2];
	}
	
	return s;
}

void var74_sII_ex5(int n) {
	int a[25][25];

	int f0 = 0, f1 = 1, fn;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i == 0 && j == 0) {
				a[i][j] = f1;
			}
			else {
				fn = (f0 + f1) % 10;
				a[i][j] = fn;
				f0 = f1;
				f1 = fn;
			}
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

}

void solutie_var74_sII_ex5() {
	int n = 4;

	var74_sII_ex5(n);
}
//

//var20 sII ex5
void var20_sII_ex5(int n) {
	int a[25][25];

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (i == 1 || i == n || j == 1 || j == n) {
				a[i][j] = i + j;
			}
			else {
				a[i][j] = a[i - 1][j - 1] + a[i - 1][j] + a[i - 1][j + 1];
			}
		}
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

void solutie_var20_sII_ex5() {
	int n = 5;
	var20_sII_ex5(n);
}
//

//var53 sub2 ex3 => se aduna elementele de pe diag secundara daca cele pe diag principala sunt impare
void var53_subII_ex3(int a[10][10]) {
	int x = 0;
	for (int i = 1; i <= 5; i++) {
		if (a[i][i] % 2 != 0) {
			x = x + a[i][6 - i];
		}
	}
	cout << x << endl;
}

void solutie_var53_subII_ex3() {
	int a[10][10] = {{0,0,0,0,0,0},{0,1,2,3,4,2},{0,6,7,8,9,4},{0,1,2,0,4,3},{0,7,2,1,4,5},{ 0, 1, 2, 3, 4, 5 }};
	var53_subII_ex3(a);
}
//

//
void var71_subII_ex3(int n, int a[25][25]) {
	int s1 = 0, s2 = 0;

	for (int i = 0; i < n; i++) {
		s1 = s1 + a[i][i];
		s2 = s2 + a[i][n - 1 - i];
	}
	cout << "diagonala principala: " << s1 << ", diagonala secundara: " << s2 << endl;
}

void solutie_var71_subII_ex3() {
	int n = 3;
	int a[25][25] = {{ 1, 2, 3 },{ 4, 5, 6 },{ 7, 8, 9 }};
	var71_subII_ex3(n, a);
}
//

//
void var91_subII_ex3(int A[15][15]) {
	for (int j = 1; j <= 10; j++) {
		A[j][3] = 100;
	}

	for (int i = 1; i <= 10; i++) {
		for (int j = 1; j <= 8; j++) {
			cout << A[i][j] << " ";
		}
		cout << endl;
	}
}

void solutie_var91_subII_ex3() {
	int A[15][15] = { 0 };
	var91_subII_ex3(A);
}
//