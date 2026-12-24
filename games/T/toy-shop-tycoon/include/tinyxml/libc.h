/* The C library calls of TinyXML, under the names they have in this game. */
#ifndef TINYXML_LIBC_H
#define TINYXML_LIBC_H

#define NULL 0
typedef unsigned long size_t;
typedef int ptrdiff_t;
struct FILE;
extern FILE *stdout;

#define strlen func_02012c2c
#define strcmp func_02012d90
#define strncmp func_02012ea4
#define strchr func_02012ed8
#define sscanf func_02012ad4
#define memcpy func_0200f368
#define memmove func_0200f388

extern "C" {
size_t strlen(const char *);
int strcmp(const char *, const char *);
int strncmp(const char *, const char *, size_t);
const char *strchr(const char *, int);
int sscanf(const char *, const char *, ...);
void *memcpy(void *, const void *, size_t);
void *memmove(void *, const void *, size_t);
int atoi(const char *);
double atof(const char *);

void func_0200eddc(const char *expression, const char *file, const char *function, int line);
void *func_02027118(size_t, int);
void *func_02027174(size_t, int);
void func_020271a0(void *);

extern const char data_0207bc2c[]; /* the assert of TiXmlString::operator[] */
extern const char data_0207bc10[];
extern const char data_0207c21c[];
extern const unsigned short data_0207a400[]; /* character classes */
extern const unsigned char data_0207a100[];  /* lower case */
}

#define ASSERT(c, expression, file, function, line) ((c) ? (void) 0 : func_0200eddc(expression, file, function, line))

inline int isalpha(int c) {
    return (c < 0 || c >= 0x80) ? 0 : (int) (data_0207a400[c] & 1);
}
inline int isspace(int c) {
    return (c < 0 || c >= 0x80) ? 0 : (int) (data_0207a400[c] & 0x100);
}
inline int isalnum(int c) {
    return (c < 0 || c >= 0x80) ? 0 : (int) (data_0207a400[c] & 9);
}
inline int tolower(int c) {
    return (c < 0 || c >= 0x80) ? c : (int) data_0207a100[c];
}

inline void *operator new(size_t size, int heap) {
    return func_02027118(size, heap);
}
inline void *operator new[](size_t size, int heap) {
    return func_02027174(size, heap);
}
inline void operator delete(void *p) throw() {
    func_020271a0(p);
}
inline void operator delete[](void *p) throw() {
    func_020271a0(p);
}

#endif
