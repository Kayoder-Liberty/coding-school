// Code provided by instructor - CSIS112 Lab 7 (Page 9)
// Purpose: Splits a c-string date (mm/dd/yyyy) into month, day, and year integers.

#pragma once
#include <cstring>
#include <cstdlib>

void tokenizeDate(char* cDate, int& month, int& day, int& year)
{
    char seps[] = "/";
    char* token = nullptr;
    char* next_token = nullptr;

    token = strtok_s(cDate, seps, &next_token);
    month = atoi(token);

    token = strtok_s(NULL, seps, &next_token);
    day = atoi(token);

    token = strtok_s(NULL, seps, &next_token);
    year = atoi(token);
}
