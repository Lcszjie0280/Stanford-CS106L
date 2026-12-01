#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <utility>
#include <stdexcept> // 补上 std::runtime_error 所需的头文件

using Point = std::pair<double, double>;
using Points = std::vector<Point>;

Point centroid(const Points& points) {
    Point mean{ 0.0, 0.0 };
    if (points.empty()) { return mean; }
    std::size_t N = 0;
    auto& [x1, y1] = mean;
    for (const auto& [x, y] : points) {
        N++;
        x1 += 1.0 / N * (x - x1);
        y1 += 1.0 / N * (y - y1);
    }
    return mean;
}

/*
Points readPoints(const std::string& filename) {
    Points points;
    std::ifstream input{ filename };
    if (!input) {
        throw std::runtime_error("Cannot open file: " + filename);
    }

    std::string line;
    double x = 0.0, y = 0.0;
    while (std::getline(input, line)) {
        if (line.empty()) continue;
        std::istringstream linestream{ line };
        if (linestream >> x >> y && (linestream >> std::ws).eof()) {
            points.emplace_back(x, y);
        }
        else {
            std::cerr << "Data has some problem: " << line << "\n";
        }
    }
    return points;
}
*/

Points readPoints(std::istream &stream) {
    Points points;
    double x = 0.0, y = 0.0;
    std::string line;
    while (std::getline(stream, line)) {
        std::istringstream linestream{ line };
        if (linestream >> x >> y && (linestream >> std::ws).eof()) points.emplace_back(x, y);
        else  std::cerr << "Invalid data" << line << std::endl; 
    }
    return points;
}



void saveResult(const std::string& filename, const Point& center) {
    std::ofstream outf{ filename };
    if (!outf) {
        std::cerr << "Cannot open file: " << filename << "\n";
        return;
    }
    const auto& [x, y] = center;
    outf << "(" << x << " , " << y << " )\n";
}

int main() {
    try {
        std::ifstream f{ "points.txt" };
        if (!f) throw std::runtime_error("Cannot open file: points.txt");
        Points points = readPoints(f);

        std::istringstream text{
    "1.0 2.0\n"
    "3.0 4.0\n"
    "-1.0 0.0\n"
        };


        Points points2 = readPoints(text);

        auto center = centroid(points);
        auto center2 = centroid(points);
        saveResult("results2.txt", center2);
        saveResult("result.txt", center);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
        return 1;
    }
    return 0;
}