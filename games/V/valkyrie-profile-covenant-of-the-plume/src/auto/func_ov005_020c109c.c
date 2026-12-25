/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u16 data_020b8258;
extern M2C_UNK data_ov005_020c4a3c;

void func_ov005_020c109c(void *arg0) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r2;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r2;
    u32 temp_r3;

    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r1 == 0) {
        return;
    }
    if (temp_r1 == 1) {
        var_r1 = (u16) M2C_FIELD(arg0, u32 *, 0x48);
        var_r2 = *(u16 *) ((s8 *) &data_ov005_020c4a3c + ((M2C_FIELD(arg0, s32 *, 0x7C) - 1) * 2));
        if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
            if ((u32) var_r2 <= (u32) var_r1) {
                var_r2 += 0x10000;
            }
        } else if ((u32) var_r2 >= (u32) var_r1) {
            var_r1 += 0x10000;
        }
        M2C_FIELD(arg0, u32 *, 0x48) = (u32) var_r1;
        M2C_FIELD(arg0, u32 *, 0x84) = (u32) var_r2;
        M2C_FIELD(arg0, s32 *, 0x90) = 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
        temp_r3                      = (M2C_FIELD(arg0, s32 *, 0x80) * data_020b8258) + M2C_FIELD(arg0, u32 *, 0x48);
        M2C_FIELD(arg0, u32 *, 0x48) = temp_r3;
        temp_r1_2                    = M2C_FIELD(arg0, u32 *, 0x84);
        if (temp_r3 < temp_r1_2) {
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x48) = temp_r1_2;
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        return;
    }
    temp_r2                      = M2C_FIELD(arg0, u32 *, 0x48) - (M2C_FIELD(arg0, s32 *, 0x80) * data_020b8258);
    M2C_FIELD(arg0, u32 *, 0x48) = temp_r2;
    temp_r1_3                    = M2C_FIELD(arg0, u32 *, 0x84);
    if (temp_r2 <= temp_r1_3) {
        M2C_FIELD(arg0, u32 *, 0x48) = temp_r1_3;
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
}
