#include "m2c.h"
typedef struct {
    u8 pad[0xA4];
    u8 name[0x18];
} T;
typedef struct {
    s32 v;
    u8 pad[0xB8];
} L;
extern u16 data_0208ecb4;
extern T data_0208ecc4[];
extern L data_0208ed7c[];
extern u8 data_0206d200[];
s32 func_02033804(void *, s32);
void func_02030eac(s32 *, s32);
s32 func_02040548(void *, void *, s32);
void func_02033bb8(s32, u16);
void func_02030eb8(s32 *, s32);
void func_0205bfc8(void *, void *);
s32 func_02033a04(void *name, s32 b) {
    s32 tmp;
    s32 i;
    L *p;
    i = func_02033804(name, b);
    if (i < 0) {
        func_02030eac(&tmp, b);
        func_02033bb8(func_02040548(name, data_0206d200, b), data_0208ecb4);
        func_02030eb8(&tmp, b);
        func_0205bfc8(data_0208ecc4[data_0208ecb4].name, name);
        i             = data_0208ecb4;
        p             = &data_0208ed7c[i];
        p->v          = 0;
        data_0208ecb4 = i + 1;
    }
    return i;
}
