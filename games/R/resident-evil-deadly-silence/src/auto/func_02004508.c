/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 p0[0x8];
    u32 size;
    u8 pc[0x1f - 0xc];
    s8 ch;
    u8 p24[0x14];
} E;
typedef struct {
    E *cur;
    E e[8];
    u8 p0[4];
    s32 err;
    u8 p[0x3ac - 0x1ac];
    s32 buf;
    u32 len : 24;
    u32 fd : 8;
} T;
extern T data_02136eb0;
s32 func_020046ac(void);
s32 func_02004138(s32);
void func_02004318(void);
s32 func_02004508(s32 n, s32 ch, s32 buf, u32 len) {
    s32 r;
    if (len > data_02136eb0.e[n].size - 0x20) {
        data_02136eb0.err = -2;
        return -2;
    }
    if (func_020046ac() == 0) {
        data_02136eb0.err = -2;
        return -2;
    }
    data_02136eb0.cur     = &data_02136eb0.e[n];
    data_02136eb0.buf     = buf;
    data_02136eb0.len     = len;
    data_02136eb0.cur->ch = ch;
    r                     = func_02004138(ch);
    if (r == -1) {
        return data_02136eb0.err;
    }
    data_02136eb0.fd = r;
    func_02004318();
    return data_02136eb0.err;
}
