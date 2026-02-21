#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;


int clamp(int value) {
    if (value < 0) return 0;
    if (value > 255) return 255;
    return value;
}


vector<vector<int>> readImage(const string& filename, int& rows, int& cols) {
    ifstream file(filename);
    if (!file) {
        cerr << "Error opening input file.\n";
        exit(1);
    }

    file >> rows >> cols;

    vector<vector<int>> image(rows, vector<int>(cols));

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            file >> image[i][j];
        }
    }

    file.close();
    return image;
}


void writeImage(const string& filename, const vector<vector<int>>& image) {
    ofstream file(filename);
    if (!file) {
        cerr << "Error opening output file.\n";
        exit(1);
    }

    int rows = image.size();
    int cols = image[0].size();

    file << rows << " " << cols << "\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            file << image[i][j] << " ";
        }
        file << "\n";
    }

    file.close();
}


vector<vector<int>> meanFilter(const vector<vector<int>>& image) {
    int rows = image.size();
    int cols = image[0].size();

    vector<vector<int>> result = image;  

    for (int i = 1; i < rows - 1; i++) {
        for (int j = 1; j < cols - 1; j++) {

            int sum = 0;

            
            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {
                    sum += image[i + di][j + dj];
                }
            }

            int average = sum / 9;
            result[i][j] = clamp(average);
        }
    }

    return result;
}

int main(int argc, char* argv[]) {

    if (argc < 4) {
        cout << "Usage: denoise <input.txt> <output.txt> <filter>\n";
        return 1;
    }

    string inputFile = argv[1];
    string outputFile = argv[2];
    string filterType = argv[3];

    int rows, cols;
    vector<vector<int>> image = readImage(inputFile, rows, cols);

    vector<vector<int>> result;

    if (filterType == "mean") {
        result = meanFilter(image);
    } else {
        cout << "Only 'mean' filter implemented.\n";
        return 1;
    }

    writeImage(outputFile, result);

    cout << "Denoising complete.\n";
    return 0;
}