#include "m2c.h"

M2C_UNK func_02024c0c(void *, u16, void *, s32, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_02030a28(void *, s32, s32, s32, s32);  /* extern */
s32 func_020a3314();                                /* extern */
extern M2C_UNK data_0216f570;

void func_0202f570(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    u16 temp_r4;

    if (arg3 == 0x17) {
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x2FA4) * 4)), s32 *, 0x2B94) = 6;
        temp_ip                                                                 = M2C_FIELD(arg0, s32 *, 0x2FA4);
        M2C_FIELD(arg0, s32 *, 0x2FA4)                                          = (s32) (temp_ip + 1);
        func_02030a28(arg0, (arg1 * 8) + 0x28, (arg2 * 8) + 8, (temp_ip * 0x2C) + (s32) (arg0 + 0x2BE4), 0x2a);
    }
    if ((arg3 != 0x17) && (arg3 != 0xE)) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x2B90);
    func_02024c0c(arg0 + 0x2B60, temp_r4, arg0 + 0x2588, arg1 + 6, arg2, &data_0216f570, func_020a3314());
}
