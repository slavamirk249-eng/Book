#include <stdio.h>

#define MAX_BOOKS 5
#define MAX_STR 64

struct Book {
    char title[MAX_STR];
    char author[MAX_STR];
    int year;
    float rating;
};

void print_book(const struct Book *b) {
    printf("\"%s\" (%s, %d) - Рейтинг: %.1f\n", b->title, b->author, b->year, b->rating);
}

const struct Book* find_top_rated(const struct Book *books, int count) {
    const struct Book *best = books;
    for (int i = 1; i < count; i++) {
        if (books[i].rating > best->rating)
            best = &books[i];
    }
    return best;
}

int main() {
    struct Book books[MAX_BOOKS] = {
        {"Книга 1", "Автор 1", 2001, 7.5},
        {"Книга 2", "Автор 2", 2002, 9.1},
        {"Книга 3", "Автор 3", 2003, 8.3},
        {"Книга 4", "Автор 4", 2004, 6.8},
        {"Книга 5", "Автор 5", 2005, 8.9}
    };

    for (int i = 0; i < MAX_BOOKS; i++)
        print_book(&books[i]);

    printf("\nЛучшая книга:\n");
    print_book(find_top_rated(books, MAX_BOOKS));

    return 0;
}
