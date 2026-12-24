#include "m2c.h"

void *func_02076354();                              /* extern */
M2C_UNK func_02076388(void *, M2C_UNK);             /* extern */
M2C_UNK func_020763a0(void *, M2C_UNK *, M2C_UNK, u8, s32, s32); /* extern */
extern M2C_UNK func_02075cc8;

void func_02078130(s32 arg0, s32 arg1, s16 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;
    void *temp_r2;

    temp_r0 = func_02076354();
    temp_r2 = temp_r0 + 0x2994;
    if ((u32) (arg4 - 1) <= 1U) {
        M2C_FIELD(temp_r2, s32 *, 0x20) = arg0;
        M2C_FIELD(temp_r2, s32 *, 0x24) = arg1;
        M2C_FIELD(temp_r2, s16 *, 0x28) = -1;
        M2C_FIELD(temp_r2, s32 *, 0x1C) = arg3;
        goto block_5;
    }
    if (arg4 != 3) {
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0x20) = arg0;
    M2C_FIELD(temp_r2, s32 *, 0x24) = arg1;
    M2C_FIELD(temp_r2, s16 *, 0x28) = arg2;
    M2C_FIELD(temp_r2, s32 *, 0x1C) = -1;
block_5:
    if (M2C_FIELD(temp_r0, u8 *, 0x2A7B) == 1) {
        return;
    }
    func_020763a0(temp_r0, &func_02075cc8, 6, (u8) arg4, 1, 7);
    func_02076388(temp_r0, 0xD);
}
