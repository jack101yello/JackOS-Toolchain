#include <stdio.h>
#include <string.h>

int puts(const char* message) {
	asm volatile(
			"int $0x80"
			:
			: "a"(0x0), "c"(message)
	);
	return 0;
}

int putchar(char c) {
	const char foo[] = {c, '\0'};
	puts(foo);
	return -1;
}

int printf(const char* message, ...) {
	char* s = (char*)message;
	va_list args;
	va_start(args, message);
	while(*s != '\0') {
		if(*s == '%') {
			switch(*(s+1)) {
				case 's':
					puts(va_arg(args, char*));
					++s;
					break;
				case 'i':
					char* buffer;
					puts(itoa(va_arg(args, int), buffer, 10));
					++s;
					break;
			}
		}
		else {
			putchar(*s);
		}
		++s;
	}
	va_end(args);
    return 0;
}

int vfprintf(FILE* file, const char* format, ...) {
	printf("vfprintf not implemented");
	return -1;
}

int snprintf(char* buffer, size_t size, const char* format, ...) {
	char* s = (char*)format;
	va_list args;
	va_start(args, format);
	int count = 0;
	while(*s != '\0' && count < size - 1) {
		if(*s == '%') {
			char* newstring;
			int len;
			switch(*(s+1)) {
				case 's':
					newstring = va_arg(args, char*);
					len = strlen(newstring);
					for(int i = 0; i < len; i++) {
						buffer[count++] = newstring[i];
					}
					--count;
					++s;
					break;
				case 'i':
					itoa(va_arg(args, int), newstring, 10);
					len = strlen(newstring);
					for(int i = 0; i < len; i++) {
						buffer[count++] = newstring[i];
					}
					--count;
					++s;
					break;
				default:
					break;
			}
		}
		else {
			buffer[count] = *s;
		}
		++s;
		++count;
	}
	buffer[count] = '\0';
	va_end(args);
	return 0;
}

int vsnprintf(char* buffer, size_t size, const char* format, va_list args) {
	char* s = (char*)format;
	int count = 0;
	while(*s != '\0' && count < size - 1) {
		if(*s == '%') {
			switch(*(s+1)) {
				case 's':
					char* newstring = va_arg(args, char*);
					int len = strlen(newstring);
					for(int i = 0; i < len; i++) {
						buffer[count++] = newstring[i];
					}
					--count;
					++s;
					break;
				case 'i':
					itoa(va_arg(args, int), newstring, 10);
					len = strlen(newstring);
					for(int i = 0; i < len; i++) {
						buffer[count++] = newstring[i];
					}
					--count;
					++s;
					break;
				default:
					buffer[count] = *s;
					break;
			}
		}
		else {
			buffer[count] = *s;
		}
		++s;
		++count;
	}
	buffer[count] = '\0';
	return 0;
}

int sscanf(const char* str, const char* format, ...) {
	return -1;
}

int fflush(FILE* file) {
    return -1;
}

int fprintf(FILE* file, const char* msg, ...) {
	printf("fprintf not implemented");
    return -1;
}

int getchar() {
    return -1;
}

int fclose(FILE* file) {
    return -1;
}

FILE* fopen(const char* filename, const char* mode) {
    return (FILE*)0;
}

uint32_t fread(void* ptr, uint32_t size, uint32_t nmemb, FILE* file) {
    return -1;
}

int fseek(FILE* file, long offset, int whence) {
    return -1;
}

long ftell(FILE* file) {
    return -1;
}

uint32_t fwrite(const void* ptr, uint32_t size, uint32_t nmemb, FILE* file) {
    return -1;
}

void setbuf(FILE* file, char* str) {
    return;
}

char* fgets(char* buffer, int linenumber, FILE* file) {
	return (char*)0;
}

int ferror(FILE* file) {
	return -1;
}

int fileno(FILE* file) {
	return -1;
}

int fputs(const char* str, FILE* stream) {
	return -1;
}

int remove(const char* filename) {
	return -1;
}

int rename(const char* filename, const char* newname) {
	return -1;
}

FILE* stdin = NULL;
FILE* stdout = NULL;
FILE* stderr = NULL;
