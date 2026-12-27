#include "m2c.h"

s32 func_020ab1f0();                                /* extern */
void *func_020ea0b0(void *);                        /* extern */
M2C_UNK func_021072e4(void *, s8, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_021090f0(void *, M2C_UNK);             /* extern */
M2C_UNK func_02109100(void *, M2C_UNK);             /* extern */
M2C_UNK func_02126998(void *, s8, M2C_UNK);         /* extern */

s32 func_0210ed60(void *arg0) {
    s16 temp_r0;

    M2C_FIELD(arg0, s8 *, 0x638) = 0;
    M2C_FIELD(arg0, s8 *, 0x639) = 0;
    M2C_FIELD(arg0, s8 *, 0x63A) = -1;
    M2C_FIELD(arg0, s8 *, 0x63C) = -1;
    M2C_FIELD(arg0, s8 *, 0x63B) = 0;
    M2C_FIELD(arg0, s8 *, 0x63D) = 0;
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s16 *, 0x10) != 0x188) && (func_020ab1f0() == 0)) {
        return 0;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s16 *, 0x10);
    if (temp_r0 == 0x188) {
        func_02126998(arg0 + 0x118, M2C_FIELD(func_020ea0b0(arg0), s8 *, 5), 0);
        M2C_FIELD(arg0, s32 *, 0x108) = (s32) M2C_FIELD(arg0, s32 *, 0x9C);
        M2C_FIELD(arg0, s32 *, 0x10C) = (s32) M2C_FIELD(arg0, s32 *, 0xA0);
        if (M2C_FIELD(func_020ea0b0(arg0), s8 *, 5) != 0) {
            M2C_FIELD(arg0, s8 *, 0x114) = 1;
            M2C_FIELD(arg0, s8 *, 0x1C4) = 2;
        } else {
            M2C_FIELD(arg0, s8 *, 0x114)  = 2;
            M2C_FIELD(arg0, s8 *, 0x1C4)  = 3;
            M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) - 0x800);
        }
        M2C_FIELD(arg0, u8 *, 0x116) = (u8) (M2C_FIELD(arg0, u8 *, 0x116) | 1);
        M2C_FIELD(arg0, u8 *, 0xAA)  = (u8) (M2C_FIELD(arg0, u8 *, 0xAA) & ~1);
        func_021072e4(arg0, M2C_FIELD(func_020ea0b0(arg0), s8 *, 5), 5, 0);
        func_021090f0(arg0, 0xF);
        func_02109100(arg0, 1);
    } else {
        if ((u32) (u16) (s16) (temp_r0 - 0x190) <= 5U) {
            return 0;
        }
        func_021072e4(arg0, M2C_FIELD(func_020ea0b0(arg0), s8 *, 5), 0x2B, 0);
        func_021090f0(arg0, 0xD);
        func_02109100(arg0, 0x22);
    }
    M2C_FIELD(arg0, s8 *, 0x63B) = 1;
    return 1;
}
