/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const char data_0211b270[];
extern const char data_0211b28c[];
extern const char data_0211b2a8[];

typedef struct {
    u8 f0;
    u8 f1;
    u8 p2[6];
    s32 f8;
    s32 fc;
    void (*cb)(void *, u32, void *, u32);
    u8 b14;
    u8 p15;
    u16 h16;
    u16 h18;
    char names[16][0x29];
    char names2[16][0x29];
    u8 p53a[2];
    void *f53c;
    void *f540;
    u32 f544;
    void *f548;
    void *f54c;
    u8 p550[0x88F64 - 0x550];
    u8 b88f64[0xF200];
    u8 b98164[0x2000];
    u8 b9a164[0x2000];
    u8 b9c164[0x2000];
} Movie;
extern Movie *data_02137264;
static inline void Clear(void *p, u32 n) {
    u32 v = 0;
    func_021060a4(v, p, n);
}
static inline void ClearFast(void *p, u32 n) {
    u32 v = 0;
    func_021060e8(v, p, n);
}
typedef struct {
    char *a;
    char *b;
    u16 w;
    u8 x;
    u8 y;
    void (*cb)(void *, u32, void *, u32);
} Entry;
extern const Entry data_0211b0c0[];
void func_021036d8(char *, u32, const char *, ...);
void func_020ed89c(void *, char *);
void func_020ed890(void *);
void func_020ea278(void *, void *, u32);
void func_020df1a4(void *, char *);
void func_020df044(void *, s32);
void func_02005164(s32 no) {
    const Entry *t;
    char c;
    char name[16];
    char *s;
    char *q;
    char *d;
    u8 i;
    u8 j;
    char name2[16];
    t                          = &data_0211b0c0[no];
    data_02137264->h16         = t->w;
    data_02137264->h18         = t->x;
    data_02137264->b14         = t->y;
    data_02137264->cb          = t->cb;
    i                          = 0;
    data_02137264->names[0][0] = 0;
    s                          = data_0211b0c0[no].a;
    if (s != NULL) {
        while (*s != 0) {
            d = name;
            while ((c = *s) != ':' && c != 0) {
                *d++ = *s++;
            }
            *d = 0;
            if (c == ':') {
                s++;
            }
            func_021036d8(data_02137264->names[i], sizeof(data_02137264->names), data_0211b270, name);
            func_020ed89c(data_02137264->f53c, data_02137264->names[i]);
            i++;
            if (i >= 16) {
                break;
            }
        }
        func_020ed890(data_02137264->f53c);
    }
    j                           = 0;
    data_02137264->names2[0][0] = 0;
    q                           = t->b;
    if (q != NULL) {
        while (*q != 0) {
            d = name2;
            while ((c = *q) != ':' && c != 0) {
                *d++ = *q++;
            }
            *d = 0;
            if (c == ':') {
                q++;
            }
            if (name2[0] == '!') {
                func_021036d8(data_02137264->names2[j], sizeof(data_02137264->names2), data_0211b28c, &name2[1]);
                if (data_02137264->f1 == 0) {
                    data_02137264->f1 = 1;
                    func_020ea278(data_02137264->f540, data_02137264->b88f64, 0x3000);
                }
            } else {
                func_021036d8(data_02137264->names2[j], sizeof(data_02137264->names2), data_0211b2a8, name2);
            }
            func_020df1a4(data_02137264->f540, data_02137264->names2[j]);
            j++;
            if (j >= 16) {
                break;
            }
        }
        func_020df044(data_02137264->f540, 0);
    }
}
