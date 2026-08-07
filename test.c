#include "jparse.h"
#include <stdio.h>
#include <stdlib.h>

typedef struct {
	char* start;
	size_t size;
} File;

File* ReadFileToMemory(const char* filename) {
	FILE* file = fopen(filename, "r");
	if (!file) return nullptr;

	File* out = (File*)malloc(sizeof(File));
	if (!out) return nullptr;

	fseek(file, 0, SEEK_END);
	out->size = ftell(file);
	rewind(file);
	out->start = (char*)malloc(out->size);
	fread(out->start, 1, out->size, file);
	fclose(file);

	return out;
}

void DeleteFileFromMemory(File* file) {
	free(file->start);
	free(file);
}

int main(int argc, char* argv[]) {
	File* file = ReadFileToMemory("parseme.json");
	if (!file) {
		fprintf(stderr, "Failed to read file!\n");
		exit(EXIT_FAILURE);
	}

	DeleteFileFromMemory(file);	
}
