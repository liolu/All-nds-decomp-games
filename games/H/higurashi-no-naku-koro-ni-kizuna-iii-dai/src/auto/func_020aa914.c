#include "m2c.h"

extern u8 data_020d8f4c;

s32 func_020aa914(s32 arg0) {
    u32 cnt;
    u8 buf[0xCC];
    u8 *dst;
    u8 *src;
    u8 a;
    u8 b;

    cnt = 0x64;
    dst = buf;
    src = &data_020d8f4c;
    do {
        a = src[0];
        b = src[1];
        src += 2;
        dst[0] = a;
        dst[1] = b;
        dst += 2;
    } while (--cnt);
    *dst = *src;
    if (arg0 > 0xC8) {
        arg0 = 0xC8;
    }
    return buf[(u16) arg0];
}
