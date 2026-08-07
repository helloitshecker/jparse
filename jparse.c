#include "jparse.h"

JAlloc* jalloc_prev = nullptr;

void* jalloc(size_t size) {
	JAlloc* jalloc_cur = (JAlloc*)malloc(sizeof(JAlloc));
	jalloc_cur->ptr = malloc(size);
	jalloc_cur->prev = jalloc_prev;

	jalloc_prev = jalloc_cur;
	return jalloc_cur->ptr;
}

JParse_Root* jparse_blob(char* text, size_t size) {
	return nullptr;
}

void jparse_free(JParse_Root* root) {
	JAlloc* prev = nullptr;
	while (jalloc_prev->prev != nullptr) {
		free(jalloc_prev->ptr);
		prev = jalloc_prev;
		jalloc_prev = (JAlloc*)prev->prev;
		free(prev);	
	}

	free(root);
}
