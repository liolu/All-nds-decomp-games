#include "m2c.h"

M2C_UNK func_020740cc();        /* extern */
M2C_UNK func_02075880(); /* extern */
s32 func_02079174();                     /* extern */
M2C_UNK func_020794d0();             /* extern */
extern M2C_UNK data_020af544;

void func_020791c8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(&data_020af544, u16 *, 2) & 0x200) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x41C);
        if (temp_r0 > 0) {
            var_r0 = temp_r0 - 1;
        } else {
            var_r0 = 2;
        }
        M2C_FIELD(arg0, s32 *, 0x41C) = var_r0;
        M2C_FIELD(arg0, s16 *, 0x8C)  = 0;
        M2C_FIELD(arg0, s32 *, 0x88)  = 2;
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
        return;
    }
    if (M2C_FIELD(&data_020af544, u16 *, 2) & 0x100) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x41C);
        if (temp_r0_2 < 2) {
            var_r0_2 = temp_r0_2 + 1;
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x41C) = var_r0_2;
        M2C_FIELD(arg0, s16 *, 0x8C)  = 0;
        M2C_FIELD(arg0, s32 *, 0x88)  = 2;
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
        return;
    }
    if (M2C_FIELD(&data_020af544, u16 *, 2) & 2) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x448) <= 0) {
            if (M2C_FIELD(arg0, s32 *, 0x450) != 0) {
                M2C_FIELD(arg0, s32 *, 0x88) = 4;
            }
            return;
        }
        func_020794d0(arg0, 0x3E8);
        return;
    }
    if (!(M2C_FIELD(&data_020af544, u16 *, 2) & 8)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = func_02079174(arg0, 0x3E9);
    func_02075880(arg0, 0, 0, 1);
}
