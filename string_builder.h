#ifndef STRING_BUILDER_H
#define STRING_BUILDER_H

typedef struct{
  char* array;
  int length;
  int capacity;

} String;

String string_create(int init_capacity);

void string_free(String* s);

void string_append(String *s, char chr);

void string_pop(String *s);



#endif
