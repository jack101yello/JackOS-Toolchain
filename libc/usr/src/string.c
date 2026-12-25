#include "../include/string.h"

void* memcpy(void* dest, const void* src, uint32_t len) {
    const uint8_t* sp = (const uint8_t*)src;
    uint8_t* dp = (uint8_t*)dest;
    for(; len != 0; len--) {
        *dp++ = *sp++;
    }
    return dest;
}

void* memset(void* dest, uint8_t val, uint32_t len) {
    uint8_t* temp = (uint8_t*)dest;
    for(; len != 0; len--) {
        *temp++ = val;
    }
    return dest;
}

int strlen(const char* str) {
    int index = 0;
    while(str[index] != '\0' && index < 1024*1024) index++;
    return index;
}

char* strcpy(char* dest, const char* src) {
    return (char*)0;
}

char* strncpy(char* dest, const char* src, size_t n) {
	int len = strlen(src);
	if(len < n) {
		strcpy(dest, src);
		for(int i = len; i < n; i++) {
			dest[i] = '\0';
		}
	}
	else {
		char* temp;
		strcpy(temp, src);
		temp[n] = '\0';
		strcpy(dest, temp);
	}
	return dest;
}

char* strerror(int errno) {
	return (char*)0;
}

int strcmp(const char* s1, const char* s2) {
	while(*s1 != '\0' && *s2 != '\0' && *s1 == *s2) {
		++s1;
		++s2;
	}
	return (*s1 - *s2);
}

int strncmp(const char* s1, const char* s2, uint32_t n) {
	int count = 0;	
	while(*s1 != '\0' && *s2 != '\0' && *s1 == *s2 && count < n) {
		++s1;
		++s2;
		++count;
	}
	return (*s1 - *s2);
}

char ToLower(char c) {
	return (c >= 65 && c <= 90) ? c + 32 : c;
}

int strcasecmp(const char* s1, const char* s2) {
	while(*s1 != '\0' && *s2 != '\0' && ToLower(*s1) == ToLower(*s2)) {
		++s1;
		++s2;
	}
	return (ToLower(*s1) - ToLower(*s2));
}

int strncasecmp(const char* s1, const char* s2, uint32_t n) {
	int count = 0;
	while(*s1 != '\0' && *s2 != '\0' && ToLower(*s1) == ToLower(*s2) && count < n) {
		++s1;
		++s2;
		++count;
	}
	return (ToLower(*s1) - ToLower(*s2));
}

char* strchr(const char* str, int character) {
	char c = (char)character;
	int len = strlen(str);
	for(int i = 0; i < len; i++) {
		if(str[i] == c) return (char*)&(str[i]);
	}
	return NULL; // Didn't find it
}

char* strrchr(const char* str, int character) {
	char c = (char)character;
	int len = strlen(str);
	for(int i = len-1; i >= 0; i++) {
		if(str[i] == c) return (char*)&(str[i]); // A little gross
	}
	return NULL;
}

char* strstr(const char* haystack, const char* needle) {
	int len = strlen(haystack);
	for(int i = 0; i < len; i++) {
		if(strcmp(haystack+i, needle) == 0) return (char*)(haystack+i);
	}
	return NULL;
}

char* strdup(const char* str) {
	int len = strlen(str) + 1; // For the \0
	char* ptr = (char*)malloc(len);
	for(int i = 0; i < len; i++) {
		ptr[i] = str[i];
	}
	return ptr;
}

char* strrev(const char* src, char* buf) {
	int len = strlen(src);
	for(int i = 0; i < len; i++) {
		buf[len - i - 1] = src[i];
	}
	buf[len] = '\0';
	return buf;
}
