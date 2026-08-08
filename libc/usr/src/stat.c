#include <sys/stat.h>

int stat(const char* filename, struct stat* buf) {
	return 0;
}

int fstat(int fd, struct stat* buf) {
	return 0;
}

int mkdir(const char* path, mode_t mode) {
	return -1;
}
