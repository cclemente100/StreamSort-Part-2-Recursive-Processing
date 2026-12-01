
#include <iostream>
#include <vector>
#include <string>
#include <cstddef>

using namespace std;

struct MediaItem {
    string title;
    int runtime;
};

// Recursively searches for a title
int findTitleRecursive(
    const vector<MediaItem>& catalog,
    const string& title,
    size_t index)
{
    // Base case: reached the end
    if (index >= catalog.size()) {
        return -1;
    }

    // Base case: title found
    if (catalog[index].title == title) {
        return static_cast<int>(index);
    }

    // Recursive step: search next index
    return findTitleRecursive(catalog, title, index + 1);
}

// Recursively calculates total runtime
long long totalRuntimeRecursive(
    const vector<MediaItem>& catalog,
    size_t index)
{
    // Base case: no more records
    if (index >= catalog.size()) {
        return 0;
    }

    // Recursive step: current runtime + remaining runtime
    return catalog[index].runtime +
        totalRuntimeRecursive(catalog, index + 1);
}

int main() {
    vector<MediaItem> catalog;

    catalog.push_back({"Galaxy Run", 95});
    catalog.push_back({"City Lights", 42});
    catalog.push_back({"Galaxy Run", 67});

    int choice;

    do {
        cout << "\n--- StreamSort++ ---\n";
        cout << "1. Find a title\n";
        cout << "2. Calculate total runtime\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore(10000, '\n');

        if (choice == 1) {
            string searchTitle;

            cout << "Enter title to search: ";
            getline(cin, searchTitle);

            int index = findTitleRecursive(
                catalog, searchTitle, 0);

            if (index == -1) {
                cout << "Title not found.\n";
            }
            else {
                cout << "Title found!\n";
                cout << "Index: " << index << '\n';
                cout << "Title: " << catalog[index].title << '\n';
                cout << "Runtime: " << catalog[index].runtime
                     << " minutes\n";
            }
        }
        else if (choice == 2) {
            long long total = totalRuntimeRecursive(catalog, 0);

            cout << "Total runtime: " << total << " minutes\n";
        }
        else if (choice != 3) {
            cout << "Invalid choice.\n";
        }

    } while (choice != 3);

    return 0;
}