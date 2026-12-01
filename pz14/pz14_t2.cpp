#include <bits/stdc++.h>
using namespace std;

// Длина UTF-8 символа по первому байту
int utf8Len(unsigned char c) {
    if (c < 0x80) return 1;
    if ((c >> 5) == 0x6) return 2;
    if ((c >> 4) == 0xE) return 3;
    if ((c >> 3) == 0x1E) return 4;
    return 1;
}

// Декодирование одного UTF-8 символа
uint32_t decodeUtf8(const string& s, size_t pos, int& len) {
    unsigned char c = s[pos];

    if (c < 0x80) {
        len = 1;
        return c;
    }

    if ((c >> 5) == 0x6 && pos + 1 < s.size()) {
        len = 2;
        return ((c & 0x1F) << 6) | (s[pos + 1] & 0x3F);
    }

    if ((c >> 4) == 0xE && pos + 2 < s.size()) {
        len = 3;
        return ((c & 0x0F) << 12) |
               ((s[pos + 1] & 0x3F) << 6) |
               (s[pos + 2] & 0x3F);
    }

    if ((c >> 3) == 0x1E && pos + 3 < s.size()) {
        len = 4;
        return ((c & 0x07) << 18) |
               ((s[pos + 1] & 0x3F) << 12) |
               ((s[pos + 2] & 0x3F) << 6) |
               (s[pos + 3] & 0x3F);
    }

    len = 1;
    return c;
}

// Проверка: является ли символ буквой
bool isLetter(uint32_t cp) {
    if (cp < 128) {
        return isalpha((unsigned char)cp);
    }

    // Кириллица
    if (cp >= 0x0400 && cp <= 0x04FF) {
        return true;
    }

    return false;
}

// Приведение символа к нижнему регистру
uint32_t toLowerCp(uint32_t cp) {
    if (cp >= 'A' && cp <= 'Z') {
        return cp + ('a' - 'A');
    }

    // Русские буквы А-Я -> а-я
    if (cp >= 0x0410 && cp <= 0x042F) {
        return cp + 32;
    }

    // Ё -> ё
    if (cp == 0x0401) {
        return 0x0451;
    }

    return cp;
}

// Кодирование Unicode символа обратно в UTF-8
string encodeUtf8(uint32_t cp) {
    string result;

    if (cp < 0x80) {
        result += char(cp);
    } else if (cp < 0x800) {
        result += char(0xC0 | (cp >> 6));
        result += char(0x80 | (cp & 0x3F));
    } else if (cp < 0x10000) {
        result += char(0xE0 | (cp >> 12));
        result += char(0x80 | ((cp >> 6) & 0x3F));
        result += char(0x80 | (cp & 0x3F));
    } else {
        result += char(0xF0 | (cp >> 18));
        result += char(0x80 | ((cp >> 12) & 0x3F));
        result += char(0x80 | ((cp >> 6) & 0x3F));
        result += char(0x80 | (cp & 0x3F));
    }

    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string text;
    string line;

    while (getline(cin, line)) {
        text += line;
        text += '\n';
    }

    unordered_set<string> seen;
    vector<string> order;

    size_t i = 0;

    while (i < text.size()) {
        int len = 1;
        uint32_t cp = decodeUtf8(text, i, len);

        if (isLetter(cp)) {
            string word;

            while (i < text.size()) {
                cp = decodeUtf8(text, i, len);

                if (!isLetter(cp)) {
                    break;
                }

                word += encodeUtf8(toLowerCp(cp));
                i += len;
            }

            if (seen.insert(word).second) {
                order.push_back(word);
            }
        } else {
            i += len;
        }
    }

    for (const string& word : order) {
        cout << word << '\n';
    }

    return 0;
}