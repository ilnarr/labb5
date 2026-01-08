#include <fstream>
#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

vector<string> readLines(const string& filename);
void printLines(const vector<string>& lines);
void writeLines(const vector<string>& lines, const string& filename);

int main() {
    vector<string> lines = readLines("input.txt");
    printLines(lines);
    writeLines(lines, "output.txt");

    cout << "Program finished!" << endl;
    return 0;
}

vector<string> readLines(const string& filename) {
    vector<string> lines;
    ifstream file(filename);

    if (!file.is_open()) {
        cout << "Cannot open file: " << filename << endl;
        return lines;
    }

    string line;
    while (getline(file, line)) {
        lines.push_back(line);
    }

    file.close();

    // DEBUG (можно оставить, можно убрать ес чо):
    cout << "DEBUG: Read " << lines.size() << " lines" << endl;
    return lines;
}

void printLines(const vector<string>& lines) {
    cout << "Printing lines:" << endl;
    for (const auto& s : lines) {
        cout << s << endl;
    }
}

void writeLines(const vector<string>& lines, const string& filename) {
    ofstream file(filename);

    if (!file.is_open()) {
        cout << "Cannot open output file: " << filename << endl;
        return;
    }

    for (const auto& s : lines) {
        file << s << endl;
    }

    file.close();
    cout << "Saved to " << filename << endl;
}
