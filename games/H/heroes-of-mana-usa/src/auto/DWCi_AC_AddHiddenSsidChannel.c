#include "m2c.h"
extern u8 *DWCi_AC_GetWork(s32);
void DWCi_AC_AddHiddenSsidChannel(u32 n) {
    u8 *p;
    s32 bit;
    p = DWCi_AC_GetWork(0x10);
    p = p + 0xD00;
    if (n > 0xD) {
        n = 0xD;
    }
    bit                 = (s32) n - 1;
    *(u16 *) (p + 0x16) = *(u16 *) (p + 0x16) | (1 << bit);
}
