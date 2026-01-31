#include<bits/stdc++.h>
using namespace std;

bool is_vowel(char ch) {
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        string S;
        cin >> S;

        int vowels = 0, consonants = 0, digits = 0;

        for (char ch : S) {
            if (isdigit(ch)) {
                digits++;
            } else if (is_vowel(ch)) {
                vowels++;
            } else {
                consonants++;
            }
        }

        int vowel_boxes = (vowels + 1) / 2;      
        int consonant_boxes = (consonants + 2) / 3; 
        int digit_boxes = digits;   

        int total_boxes = vowel_boxes + consonant_boxes + digit_boxes;
        cout << total_boxes << '\n';
    }

    return 0;
}