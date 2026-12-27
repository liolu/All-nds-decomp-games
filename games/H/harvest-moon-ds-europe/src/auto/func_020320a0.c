#include "m2c.h"
extern void func_0202d6f0(void *, u16, void *, s32, s32, void *, void *);
extern char data_0217b19c[];
void func_020320a0(u8 *self) {
    s32 i;
    u8 *p;
    i = 0;
    if (*(s32 *) (self + 0xA0F0) <= 0) {
        return;
    }
    p = self + 0x3870;
    do {
        if (*p != 0) {
            s32 lo = *(u16 *) (self + 0x323C) / 8;
            s32 hi = lo + 0x16;
            s32 ip = *(s32 *) (p + 8);
            if (ip >= lo) {
                if (hi < ip) {
                    return;
                }
                func_0202d6f0(self + 0x37F8, *(u16 *) (self + 0x382A) + (i % 13) * 64, self + 0x3220, 4, ip, data_0217b19c,
                              p + 0xC);
            }
        }
        i++;
        p += 0x2C;
    } while (i < *(s32 *) (self + 0xA0F0));
}
