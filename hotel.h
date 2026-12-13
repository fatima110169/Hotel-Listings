
#ifndef HOTEL_H
#define HOTEL_H

#define TEXT_SIZE 50

typedef enum {
    BUDGET,
    STANDARD,
    LUXURY
} HotelType;

typedef struct {
    char city[TEXT_SIZE];
    char country[TEXT_SIZE];
} Address;

typedef struct {
    int id;
    char name[TEXT_SIZE];
    Address address;
    int stars;
    float price;
    HotelType type;
} Hotel;

typedef struct {
    Hotel *items;
    int count;
    int capacity;
} HotelList;

void init_list(HotelList *list);
void free_list(HotelList *list);
int add_hotel(HotelList *list, Hotel h);
const char *type_to_text(HotelType t);
void print_hotel(const Hotel *h);
void print_all(const HotelList *list);

#endif
