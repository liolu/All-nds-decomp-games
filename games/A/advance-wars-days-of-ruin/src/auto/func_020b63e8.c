#include "m2c.h"

void *func_01ffa42c();                /* extern */
M2C_UNK func_02068c50();           /* extern */
M2C_UNK func_0207b774();                    /* extern */
extern M2C_UNK data_02128cec;
extern M2C_UNK data_02128eb0;

void func_020b63e8(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0                         = func_01ffa42c(&data_02128cec, arg4);
    M2C_FIELD(temp_r0, s16 *, 0x44) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x46) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x4C) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x4E) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    func_02068c50(temp_r0 + 0x34, &data_02128eb0);
    func_0207b774(arg0, arg1);
}
