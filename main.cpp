#include <iostream>
#include <vector>
#include <fstream>
#include <numeric>
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

std::vector<int>
count_liens_in_files(const std::vector<std::string>& files) {
    std::vector<int> result;
    char c = 0;

    for (const auto& file: files) {
        int line_count = 0;

        std::ifstream in(file);

        while (in.get(c)) {
            if (c == '\n') {
                line_count++;
            }
        }

        result.push_back(line_count);
    }

    return result;
}

int count_lines(const std::string& filename) {
    std::ifstream in(filename);

    return std::count(
        std::istreambuf_iterator<char>(in),
        std::istreambuf_iterator<char>(),
        '\n');
}

std::vector<int>
count_lines_in_files(const std::vector<std::string>& files) {
    std::vector<int> results;

    for (const auto& file : files) {
        results.push_back(count_lines(file));
    }

    return results;
}

std::vector<int>
count_lines_in_files2(const std::vector<std::string>& files) {
    std::vector<int> results(files.size());

    std::transform(files.cbegin(), files.cend(),
                   results.begin(),
                   count_lines);
    return results;
}

// std::vector<int>
// count_lines_in_files3(const std::vector<std::string>& files) {
//     return files | transform(count_lines);
// }

// std::vector<int>
// count_lines_in_files4(const std::vector<std::string>& files) {
//     return files | transform(open_file)
//                  | transform(count_lines);
// }

double average_sorce(const std::vector<int>& scores) {
    int sum = 0;

    for (int score : scores) {
        sum += score;
    }

    return sum / (double)scores.size();
}

double average_score2(const std::vector<int>& scores) {
    return std::accumulate(scores.cbegin(), scores.cend(),
                           0
           ) / static_cast<double>(scores.size());
}


double scores_product(const std::vector<int>& scores) {
    return std::accumulate(scores.cbegin(), scores.cend(),
                           1,
                           std::multiplies<int>()
    );
}

int f(int previous_count, char c) {
    return (c != '\n' ? previous_count : previous_count + 1);
}

int count_limes(const std::string& s) {
    return std::accumulate(
        s.cbegin(), s.cend(),
        0,
        f
    );
}

std::string trim_left(std::string s) {
    s.erase(std::find_if(s.begin(), s.end(), is_not_space));
    return s;
}

std::string trim_right(std::string s) {
    s.erase(std::find_if(s.rbegin(), s.rend(), is_not_space).base(), s.end());
    return s;
}

std::string trim(std::string s) {
    return trim_left(trim_right(std::move(s)));

}




int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.

    const auto lang = "C++";
    std::cout << "Hello and welcome to " << lang << "!\n";

    for (int i = 1; i <= 5; i++) {
        // TIP Press <shortcut actionId="Debug"/> to start debugging your code. We have set one <icon src="AllIcons.Debugger.Db_set_breakpoint"/> breakpoint for you, but you can always add more by pressing <shortcut actionId="ToggleLineBreakpoint"/>.
        std::cout << "i = " << i << std::endl;
    }

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}
