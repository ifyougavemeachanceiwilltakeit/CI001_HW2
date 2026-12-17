#include<vector>
#include<iostream>
#include<string>
using namespace std;
const int dx[] = { 0,1,0,-1 };
const int dy[] = {1,0,-1,0};
const char dirs[] = {'N','E','S','W'};
int dirToInt(char c) {
	for (int i = 0; i < 4;++i) {
		if (dirs[i]==c) {
			return i;
		}
	}
	return 0;
	
}
int main() {
	
	int maxX, maxY;
	if (!(cin >> maxX >> maxY)) return 0;
	vector<pair<int, int>>scents;

	char dChar;
	int x, y;
	string cmds;
	while (cin >> x >> y >> dChar >> cmds) {
		int dir = dirToInt(dChar);
		bool lost = false;
		for (char cmd : cmds) {
			if (cmd == 'L') {
				dir = (dir + 3) % 4;
			}
			else if (cmd == 'R') {
				dir = (dir + 1) % 4;
			}
			else if (cmd == 'F') {
				int nx = x + dx[dir];
				int ny = y + dy[dir];
				if (nx<0 || ny<0 || nx>maxX || ny>maxY) {
					bool hasscents = false;
					for (int i = 0; i < scents.size(); i++) {
						pair<int, int>p = scents[i];
						if (p.first == x && p.second == y) {
							hasscents = true;
							break;
						}
					}
					
					if (!hasscents) {
						scents.push_back({ x,y });
						lost = true;
						break;
					}
				}
				else {
					x = nx;
					y = ny;
				}
			}
			
		}
		cout << x << " " << y << " " << dirs[dir];
		if (lost) cout << " LOST";
		cout << "\n";
	}
}
