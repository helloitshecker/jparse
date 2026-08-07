#pragma once
#include <stdlib.h>
#include <string.h>

typedef enum {
	JPARSE_TYPE_OBJECT,
	JPARSE_TYPE_ARRAY,
	JPARSE_TYPE_INTEGER,
	JPARSE_TYPE_FLOAT,
	JPARSE_TYPE_STRING,
	JPARSE_TYPE_TRUE,
	JPARSE_TYPE_FALSE,
	JPARSE_TYPE_NULL
} JParse_Type;

typedef struct {
	char* lhv;
	void* rhv;
	JParse_Type type;
} JParse_Variable;

typedef struct {
	JParse_Variable** variables;
	size_t count;
} JParse_Object;

typedef struct {
	JParse_Object** objects;
	size_t count;
} JParse_Root;

typedef struct {
	void* ptr;
	void* prev;
} JAlloc;

JParse_Root* jparse_blob(char* text, size_t size);
void jparse_free(JParse_Root* root);

void* jalloc(size_t size);
