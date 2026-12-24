#include "m2c.h"

M2C_UNK _Z10SetFlags08P13GameResourcesj(s32, M2C_UNK); /* extern */
M2C_UNK _Z12ClearFlags08P13GameResourcesj(s32, M2C_UNK); /* extern */
s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern void *data_020f0a28;

void func_0204d9bc(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (data_020f0a28 == NULL) {
        data_020f0a28 = var_r4;
    } else {
        var_r4 = data_020f0a28;
    }
    M2C_FIELD(var_r4, s32 *, 0)    = 0;
    M2C_FIELD(var_r4, s16 *, 8)    = 0xA;
    M2C_FIELD(var_r4, s16 *, 0xA)  = 0x78;
    M2C_FIELD(var_r4, s32 *, 0x10) = 0x1E;
    M2C_FIELD(var_r4, s32 *, 0x14) = 0;
    M2C_FIELD(var_r4, s8 *, 0x18)  = 4;
    M2C_FIELD(var_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(var_r4, s32 *, 0x30) = func_0204bf08(5, 3, 1);
    M2C_FIELD(var_r4, s32 *, 0x34) = 0;
    _Z12ClearFlags08P13GameResourcesj(M2C_FIELD(var_r4, s32 *, 0x30), 2);
    _Z12ClearFlags08P13GameResourcesj(M2C_FIELD(var_r4, s32 *, 0x30), 1);
    _Z10SetFlags08P13GameResourcesj(M2C_FIELD(var_r4, s32 *, 0x30), 4);
}
