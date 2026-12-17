#include <iostream>
#include <string>
#include <map>

int main()
{
    std::map<std::string, int> words;

    std::string text;
    std::string word;

    std::cout << "enter text: ";
    std::getline(std::cin, text);

    text += ' ';

    for (int i = 0; i < text.length(); ++i)
    {
        if (text[i] != ' ')
        {
            word += text[i];
        }
        else
        {
            if (word != "")
            {
                for (int j = 0; j < word.length(); ++j)
                {
                    if (word[j] >= 'A' && word[j] <= 'Z')
                    {
                        word[j] += 32;
                    }
                }

                words[word]++;
                word = "";
            }
        }
    }

    std::cout << "\nword frequency:\n";

    for (auto element : words)
    {
        std::cout << element.first << " -> " << element.second << '\n';
    }

    if (!words.empty())
    {
        std::string maxWord = "";
        int maxCount = 0;

        for (auto element : words)
        {
            if (element.second > maxCount)
            {
                maxCount = element.second;
                maxWord = element.first;
            }
        }

        std::cout << "\nmost frequent word: " << maxWord << '\n';
        std::cout << "count: " << maxCount << '\n';
    }
}
