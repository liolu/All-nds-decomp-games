#include "m2c.h"

s32 func_020490f0();             /* extern */
M2C_UNK func_02049274();           /* extern */
s32 func_0205442c();               /* extern */
extern M2C_UNK data_020e9204;
extern M2C_UNK data_020e9210;

void func_0204a630(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0205442c(M2C_FIELD(arg1, s32 *, 8), func_0205442c(M2C_FIELD(arg1, s32 *, 8), arg0, 3), 2);
    temp_r4 = func_020490f0(*M2C_FIELD(arg1, s32 **, 0x1C), temp_r0, &data_020e9204);
    func_02049274(arg2, func_020490f0(*M2C_FIELD(arg1, s32 **, 0x1C), temp_r0, &data_020e9210), temp_r4);
}
