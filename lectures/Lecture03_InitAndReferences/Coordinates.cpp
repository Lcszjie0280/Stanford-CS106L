#include <iostream>
#include <utility>
#include <vector>


using point = std::pair<double, double>;
using points = std::vector<point>;

point centroid(const points& Points) {
    point mean{ 0.0,0.0 };
    if (Points.size() == 0) { return mean; }
    int N = 0;
    auto& [x1, y1] = mean;
    for (const auto &[x, y] : Points) {
        N++;
        x1 += 1.0 / N * (x - x1);
        y1 += 1.0 / N * (y - y1);
    }
    return mean;
}


void translate(points& Points, double dx, double dy) {
    for (auto& [x, y] : Points) {
		x += dx;
		y += dy;
    }
}

void printPoints(const points& Points) {
	for (const auto& [x, y] : Points) {
		std::cout << "(" << x << ", " << y << ")\n";
	}
}


int main(){
    
    points Points{
    {1.0, 2.0},
    {3.0, 4.0},
    {-1.0, 0.0}
    };

    printPoints(Points);
    auto [xc, yc] = centroid(Points);
	std::cout << "Centroid: (" << xc << ", " << yc << ")\n";
    //translate(Points, 2.0, -1.0);
    //printPoints(Points);

    translate(Points, -xc, -yc);
    printPoints(Points);
    auto [xc1, yc1] = centroid(Points);
    std::cout << "After Centroid: (" << xc1 << ", " << yc1 << " )\n";
	return 0;
    
}