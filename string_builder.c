#include <stdlib.h>
#include "string_builder.h"

String string_create(int init_capacity){

  String s;
  s.capacity = init_capacity > 0 ? init_capacity : 16;
  s.length = 0;

  s.array = (char*)malloc(s.capacity * sizeof(char));

  s.array[0] = '\0';

  return s;
}

void string_free(String* s){
  free(s->array);
  s->array = NULL;
  s->length = 0;
  s->capacity =0;
}
void string_append(String *s, char chr){

  if(s->length + 1 >= s->capacity){

    s->capacity *= 2;

    char* temp = (char *)realloc(s->array, s->capacity * sizeof(char));

    if(temp == NULL){
      return;
    }
    s->array = temp;
  }

  s->array[s->length] = chr;
  s->length++;
  s->array[s->length] = '\0';
}

void string_pop(String *s){

  if(s->length > 0){
    s->length--;
    s->array[s->length] = '\0';
  }
}

