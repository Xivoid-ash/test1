#include <iostream>
#include <cmath>
#include<string>
#include <iomanip>

using namespace std;

class Point {
public:
	double P_x;
	double P_y;

    Point() : P_x(0), P_y(0) {}
	Point(double x, double y) :P_x(x), P_y(y) {}
};

struct Rect {
	int R_ID;
	int R_color;
	Point R_point;
	double R_width;
	double R_hight;

	Rect(int ID, int color, const Point& p, double width, double hight) :R_ID(ID), R_color(color), R_point(p), R_width(width), R_hight(hight) {}
};

class Armor {
private:
    Rect rect;

public:

    Armor(const Rect& r) : rect(r) {}

    Point Armor_Central_Point() const {
        double center_x = rect.R_point.P_x + rect.R_width / 2.0;
        double center_y = rect.R_point.P_y + rect.R_hight / 2.0;
        return Point(center_x, center_y);
    }

    double Diagonal() const {
        double diagonal = sqrt(pow(rect.R_width, 2) + pow(rect.R_hight, 2));
        return round(diagonal * 100) / 100;
    }

    void Armor_Around_Point(Point points[4]) const {
        // 左上
        points[0] = rect.R_point;
        // 右上
        points[1] = Point(rect.R_point.P_x + rect.R_width, rect.R_point.P_y);
        // 右下
        points[2] = Point(rect.R_point.P_x + rect.R_width, rect.R_point.P_y + rect.R_hight);
        // 左下
        points[3] = Point(rect.R_point.P_x, rect.R_point.P_y + rect.R_hight);
    }

    string Armor_Color() const {
        return (rect.R_color == 0) ? "蓝" : "红";
    }

    int Armor_ID() const {
        return rect.R_ID;
    }
};


int main(){
    int id, color;
    double x, y, width, height;
      cin >> id >> color;
      cin >> x >> y >> width >> height;
      Rect rect(id, color, Point(x, y), width, height);
      Armor armor(rect);
      cout << "ID：" << armor.Armor_ID() << " 颜色：" << armor.Armor_Color() <<endl;

      Point center = armor.Armor_Central_Point();
      double diagonal = armor.Diagonal();

      cout << "(" << center.P_x << "," << center.P_y << ")";
      cout << " 长度："<< fixed << setprecision(2) << diagonal <<endl;

      Point points[4];
      armor.Armor_Around_Point(points);
      for (int i = 0; i < 4; ++i) {
          cout << "(" << points[i].P_x << "," << points[i].P_y << ")";
          if (i != 3) cout << " ";
        }
      cout << std::endl;




	system("pause");
	return 0;
}