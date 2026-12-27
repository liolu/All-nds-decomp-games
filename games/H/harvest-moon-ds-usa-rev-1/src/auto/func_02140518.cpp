/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

extern "C" {

M2C_UNK func_021407f0(...);                            /* extern */
u16 func_0214288c(...);                                /* extern */
M2C_UNK func_02143fc8(...);                            /* extern */
M2C_UNK func_02143ff4(...); /* extern */
M2C_UNK func_02144460(...);    /* extern */
extern s32 data_021ca0b8;
extern u16 data_022c9c0c;

void func_02140518(void) {
    u16 temp_r0;

    *(u16 *) 0x04000304 |= 0x8000;
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    *(u16 *) 0x04000304 |= 1;
    func_021407f0();
    if (data_022c9c0c == 0) {
        do {
            temp_r0 = func_0214288c();
            if (temp_r0 == -3U) {
                func_02143fc8();
            }
            data_022c9c0c = temp_r0;
        } while (*(volatile u16 *) &data_022c9c0c == 0);
    }
    *(s16 *) 0x04000004 = 0;
    *(s32 *) 0x04000000 = 0;
    if (data_021ca0b8 != -1) {
        func_02143ff4(data_021ca0b8, (s8 *) 0x04000008, 0, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_02143ff4(data_021ca0b8, (s8 *) 0x04001000, 0, 0x70);
    } else {
        func_02144460(0, (s8 *) 0x04000008, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_02144460(0, (s8 *) 0x04001000, 0x70);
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
