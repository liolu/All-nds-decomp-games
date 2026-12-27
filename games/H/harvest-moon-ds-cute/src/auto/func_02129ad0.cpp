/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

extern "C" {

M2C_UNK func_02129da8(...);                            /* extern */
u16 func_0212be44(...);                                /* extern */
M2C_UNK func_0212d4a8(...);                            /* extern */
M2C_UNK func_0212d4d4(...); /* extern */
M2C_UNK func_0212d940(...);    /* extern */
extern s32 data_021cddc8;
extern u16 data_022d0780;

void func_02129ad0(void) {
    u16 temp_r0;

    *(u16 *) 0x04000304 |= 0x8000;
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    *(u16 *) 0x04000304 |= 1;
    func_02129da8();
    if (data_022d0780 == 0) {
        do {
            temp_r0 = func_0212be44();
            if (temp_r0 == -3U) {
                func_0212d4a8();
            }
            data_022d0780 = temp_r0;
        } while (*(volatile u16 *) &data_022d0780 == 0);
    }
    *(s16 *) 0x04000004 = 0;
    *(s32 *) 0x04000000 = 0;
    if (data_021cddc8 != -1) {
        func_0212d4d4(data_021cddc8, (s8 *) 0x04000008, 0, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_0212d4d4(data_021cddc8, (s8 *) 0x04001000, 0, 0x70);
    } else {
        func_0212d940(0, (s8 *) 0x04000008, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_0212d940(0, (s8 *) 0x04001000, 0x70);
    }
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0)      = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 6)      = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0x10)   = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0x16)   = 0x100;
    M2C_FIELD((s8 *) 0x04000020, s16 *, 0x1000) = 0x100;
    M2C_FIELD((s8 *) 0x04001026, s16 *, 0)      = 0x100;
    M2C_FIELD((s8 *) 0x04001026, s16 *, 0xA)    = 0x100;
    M2C_FIELD((s8 *) 0x04001026, s16 *, 0x10)   = 0x100;
}
}
