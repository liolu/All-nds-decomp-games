#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_0203e4dc();                /* extern */
s32 func_0203e9c0(); /* extern */
extern M2C_UNK data_020cb924;
extern M2C_UNK data_020d257c;

s32 func_02068d8c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0203e9c0(M2C_FIELD(&data_020cb924, s32 *, 0x3C), &data_020d257c, M2C_FIELD(&data_020cb924, s32 *, 0x50),
                            M2C_FIELD(&data_020cb924, s32 *, 0x64), arg1, arg2);
    func_0203e474(temp_r0, 0);
    func_0203e4dc(temp_r0, arg0);
    return temp_r0;
}
