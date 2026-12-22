#include "m2c.h"

s32 func_01ffeb88();         /* extern */
s32 func_0202d3f4();             /* extern */
M2C_UNK func_0202d418();              /* extern */
extern M2C_UNK data_020af480;
extern M2C_UNK data_020af4e8;

s32 func_0202d1e4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = arg1;
    func_0202d418(&data_020af4e8, M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0xC) * 4));
    if (var_r5 == 0) {
        var_r5 = func_01ffeb88(&data_020af480, arg2, -0x20);
    }
    if (arg2 != func_0202d3f4(&data_020af4e8, var_r5, arg2)) {
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + arg2);
    return arg2;
}
