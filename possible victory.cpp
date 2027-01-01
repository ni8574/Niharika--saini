
int main() {
	int r,o,c;
	cin >> r >> o >> c;
	int maxScore = c + (20 - o) * 36;

    if (maxScore > r) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }
return 0;

}
