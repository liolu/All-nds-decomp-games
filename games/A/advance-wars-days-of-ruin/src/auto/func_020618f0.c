#include "m2c.h"

s32 func_02060afc();             /* extern */
s32 func_02068d98();                        /* extern */
extern M2C_UNK data_0210011c;
extern void *data_0213e4bc;

s32 func_020618f0(s32 *arg0, s32 *arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02060afc(*arg0, M2C_FIELD(data_0213e4bc, s32 *, 0x498), &data_0210011c);
    var_r0  = func_02068d98(temp_r4, func_02060afc(*arg1, M2C_FIELD(data_0213e4bc, s32 *, 0x498), &data_0210011c));
    if (M2C_FIELD(data_0213e4bc, s32 *, 0x49C) == 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
