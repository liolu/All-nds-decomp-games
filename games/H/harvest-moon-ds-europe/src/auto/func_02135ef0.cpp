/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

extern "C" {

M2C_UNK func_021361c8(...);                            /* extern */
u16 func_02138244(...);                                /* extern */
M2C_UNK func_021399f8(...);                            /* extern */
M2C_UNK func_02139a24(...); /* extern */
M2C_UNK func_02139e90(...);    /* extern */
extern s32 data_021bf4a4;
extern u16 data_022bf00c;

void func_02135ef0(void) {
    u16 temp_r0;

    *(u16 *) 0x04000304 |= 0x8000;
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    *(u16 *) 0x04000304 |= 1;
    func_021361c8();
    if (data_022bf00c == 0) {
        do {
            temp_r0 = func_02138244();
            if (temp_r0 == -3U) {
                func_021399f8();
            }
            data_022bf00c = temp_r0;
        } while (*(volatile u16 *) &data_022bf00c == 0);
    }
    *(s16 *) 0x04000004 = 0;
    *(s32 *) 0x04000000 = 0;
    if (data_021bf4a4 != -1) {
        func_02139a24(data_021bf4a4, (s8 *) 0x04000008, 0, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_02139a24(data_021bf4a4, (s8 *) 0x04001000, 0, 0x70);
    } else {
        func_02139e90(0, (s8 *) 0x04000008, 0x60);
        *(s16 *) 0x0400006C = 0;
        func_02139e90(0, (s8 *) 0x04001000, 0x70);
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
