/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201b2b8();                                /* extern */
s32 func_0201b2e8();                                /* extern */
M2C_UNK func_0201b33c();                            /* extern */
M2C_UNK func_0201b438();                     /* extern */
M2C_UNK func_0201b450();                            /* extern */
M2C_UNK func_0201b468();                    /* extern */
s32 func_020817e0();                             /* extern */
s32 func_0208625c();                    /* extern */

void func_0201b730(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u16 *, 0) = 0x3E7U;
            M2C_FIELD(arg0, s16 *, 2) = 0x3E7;
            return;
        case 1:
            temp_r6 = M2C_FIELD(arg0, s32 *, 0xC);
            temp_r4 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_r6 > 0) {
                M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r4 + temp_r6);
                if ((s32) M2C_FIELD(arg0, s32 *, 8) >= 0x10000) {
                    M2C_FIELD(arg0, s32 *, 8)   = 0x10000;
                    M2C_FIELD(arg0, s32 *, 0xC) = 0;
                }
                goto block_13;
            }
            if (temp_r6 < 0) {
                if (temp_r4 < func_020817e0(temp_r6)) {
                    M2C_FIELD(arg0, s32 *, 0x14) = 0;
                    M2C_FIELD(arg0, u16 *, 0)    = 0x3E7U;
                    func_0201b450();
                    return;
                }
                M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + temp_r6);
                goto block_13;
            }
        block_13:
            temp_r6_2 = M2C_FIELD(arg0, s32 *, 8);
            temp_r4_2 = func_0208625c(temp_r4, 0x100);
            if (temp_r4_2 != func_0208625c(temp_r6_2, 0x100)) {
                func_0208625c(temp_r6_2, 0x100);
                func_0201b33c();
            }
            if (func_0201b2e8() == 0) {
                return;
            }
            if (M2C_FIELD(arg0, u16 *, 4) == 0x3E7) {
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
                M2C_FIELD(arg0, u16 *, 0)    = 0x3E7U;
                return;
            }
            func_0201b468(M2C_FIELD(arg0, u16 *, 4), func_0208625c(M2C_FIELD(arg0, s32 *, 8), 0x100));
            M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 4);
            M2C_FIELD(arg0, u16 *, 4) = 0x3E7U;
            return;
        case 2:
            if (func_0201b2b8() == 0) {
                return;
            }
            if (M2C_FIELD(arg0, u16 *, 0) != 0x3E7) {
                if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
                    func_0201b438(0);
                    M2C_FIELD(arg0, s32 *, 8)   = 0;
                    M2C_FIELD(arg0, s32 *, 0xC) = 0xA00;
                } else {
                    func_0201b468(M2C_FIELD(arg0, u16 *, 0), func_0208625c(M2C_FIELD(arg0, s32 *, 8), 0x100));
                }
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
            }
            M2C_FIELD(arg0, u8 *, 0x10) = 1U;
            return;
    }
}
