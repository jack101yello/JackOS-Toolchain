#include <bits/syscall.h>

using sc_word_t = __sc_word_t;

// Kernel returns -errno on failure; sysdeps.cpp checks for it.
long __do_syscall_ret(unsigned long ret) {
	return ret;
}

sc_word_t __do_syscall0(long sc) {
	sc_word_t ret;
	asm volatile("int $0x80" : "=a"(ret) : "a"(sc) : "memory");
	return ret;
}

sc_word_t __do_syscall1(long sc, sc_word_t a1) {
	sc_word_t ret;
	asm volatile("int $0x80" : "=a"(ret) : "a"(sc), "b"(a1) : "memory");
	return ret;
}

sc_word_t __do_syscall2(long sc, sc_word_t a1, sc_word_t a2) {
	sc_word_t ret;
	asm volatile("int $0x80" : "=a"(ret) : "a"(sc), "b"(a1), "c"(a2) : "memory");
	return ret;
}

sc_word_t __do_syscall3(long sc, sc_word_t a1, sc_word_t a2, sc_word_t a3) {
	sc_word_t ret;
	asm volatile("int $0x80" : "=a"(ret) : "a"(sc), "b"(a1), "c"(a2), "d"(a3) : "memory");
	return ret;
}

sc_word_t __do_syscall4(long sc, sc_word_t a1, sc_word_t a2, sc_word_t a3, sc_word_t a4) {
	sc_word_t ret;
	asm volatile("int $0x80" : "=a"(ret) : "a"(sc), "b"(a1), "c"(a2), "d"(a3), "S"(a4) : "memory");
	return ret;
}

sc_word_t __do_syscall5(long sc, sc_word_t a1, sc_word_t a2, sc_word_t a3, sc_word_t a4, sc_word_t a5) {
	sc_word_t ret;
	asm volatile("int $0x80" : "=a"(ret) : "a"(sc), "b"(a1), "c"(a2), "d"(a3), "S"(a4), "D"(a5) : "memory");
	return ret;
}
