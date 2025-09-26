#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int letters_count(string text);
int words_count(string text);
int sentences_count(string text);

int main(void)
{
    // Gets a text input

    string text = get_string("Input text here: ");

    // Counts letters, words and sentences in the inputed text
    int let = letters_count(text);
    int wrd = words_count(text);
    int sen = sentences_count(text);

    // This will calculate values of 'L' and 'S'

    float L = ((float) let / (float) wrd) * 100;

    float S = ((float) sen / (float) wrd) * 100;

    // Array of values to calculate the "Coleman-Liau index"

    float formula[3] = {0.0588, 0.296, 15.8};

    float calculate_formula = formula[0] * L - formula[1] * S - formula[2];
    int index = round(calculate_formula);

    // Conditions of determining which reading level to output to the user

    if (index >= 16)
    {
        printf("Grade 16+\n");
    }
    else if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else
    {
        printf("Grade %i\n", index);
    }
}

// Functions whose purpouse is to counts letters, words and sentences in the inputed text

int letters_count(string text)
{
    // Simple "for loop" for counting alphanumeric characters of the inputed text (if it doesn't
    // equal to zero)
    int n = 0;
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (isalpha(text[i]) != 0)
        {
            n++;
        }
    }
    return n;
}

int words_count(string text)
{
    // Simple "for loop" for counting spaces between words by declaring "int n = 1" since the word
    // count should be "words = spaces + 1"
    int n = 1;
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (isspace(text[i]))
        {
            n++;
        }
    }
    return n;
}

int sentences_count(string text)
{
    // Simple "for loop" that counts punctiation marks '.', '!' and '?' which give us a total number
    // of sentences based off a number of punctuation marks in the string of text.
    int n = 0;
    for (int i = 0, len = strlen(text); i < len; i++)
    {
        if (ispunct(text[i]) == '!' || (text[i]) == '?' || (text[i]) == '.')
        {
            n++;
        }
    }
    return n;
}
