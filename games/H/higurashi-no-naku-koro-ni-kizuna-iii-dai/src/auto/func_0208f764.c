#include "m2c.h"

void func_02011f0c();
s32 func_0207e5fc();
s32 func_0208a064();

extern u8 data_020f1e78[];

s32 func_0208f764(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[16];
    u8 *src;
    u8 *dst;
    u32 n;
    u8 b0;
    u8 b1;

    src = data_020f1e78;
    dst = (u8 *) buf;
    n   = 5;
    do {
        b0 = src[0];
        b1 = src[1];
        src += 2;
        dst[0] = b0;
        dst[1] = b1;
        dst += 2;
        n--;
    } while (n != 0);
    func_02011f0c(buf, arg0);
    return func_0208a064(func_0207e5fc(buf, 0), (u32) (arg1 << 0xB) >> 0x10, 0, arg2, 0);
}
