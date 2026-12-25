/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006d40();
void func_02002cfc();
M2C_UNK func_02005a7c();                /* extern */

s32 func_ov002_020e39ac(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_3;

    if (M2C_FIELD(arg0, u8 *, 0x808) != 0) {
        func_02006d40(1, arg0 + 4, M2C_FIELD(arg0, s32 *, 0x804), 0x800);
        func_02005a7c(M2C_FIELD(arg0, s32 *, 0x804), 0x800);
        M2C_FIELD(arg0, u8 *, 0x808) = 0U;
    } else if (M2C_FIELD(arg0, u8 *, 0x80B) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x80C) == 1) {
            func_02002cfc(0x04001050, M2C_FIELD(arg0, s32 *, 0x824), M2C_FIELD(arg0, s32 *, 0x828),
                          M2C_FIELD(arg0, s32 *, 0x82C), M2C_FIELD(arg0, s32 *, 0x830));
        } else {
            func_02002cfc(0x04000050, M2C_FIELD(arg0, s32 *, 0x824), M2C_FIELD(arg0, s32 *, 0x828),
                          M2C_FIELD(arg0, s32 *, 0x82C), M2C_FIELD(arg0, s32 *, 0x830));
        }
        M2C_FIELD(arg0, u8 *, 0x80B) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x80C) != 0) {
        return (s32) M2C_FIELD(arg0, u8 *, 0x80C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x809) == 1) {
        M2C_FIELD((void *) 0x04000014, s32 *, 0) = (s32) (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x820) << 0x10));
        temp_r0_3                                = 0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x820) << 0x10);
        M2C_FIELD((void *) 0x04000014, s32 *, 4) = temp_r0_3;
        return temp_r0_3;
    }
    if (M2C_FIELD(arg0, u8 *, 0x809) != 2) {
        return (s32) M2C_FIELD(arg0, u8 *, 0x809);
    }
    temp_r0             = 0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x820) << 0x10);
    *(s32 *) 0x0400001C = temp_r0;
    return temp_r0;
}
