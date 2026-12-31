#include "m2c.h"

s32 func_020565f4();
s32 func_0202d6b0();
s32 func_020411ec();
extern M2C_UNK data_020962d4;
extern M2C_UNK data_020962e0;
extern M2C_UNK data_020962ec;
extern M2C_UNK data_020962f8;
extern M2C_UNK data_02096304;
extern M2C_UNK data_02096314;
extern M2C_UNK data_02096324;
extern M2C_UNK data_02096334;
extern M2C_UNK data_021c1518;

s32 func_02046218(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r6;

    var_r6 = 0;
    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 != 0) {
        var_r6 = M2C_FIELD(temp_r0, s32 *, 0x794);
    }
    var_r0 = 0;
    switch (arg2) {
    default:
        break;
    case 0:
        var_r0 = func_0202d6b0(0x12C, -4);
        if (var_r0 != 0) {
            var_r0 = func_020411ec(var_r0, arg1, &data_020962d4, arg3, var_r6, arg5, 0, 0);
        }
        break;
    case 1:
        var_r0 = func_0202d6b0(0x12C, -4);
        if (var_r0 != 0) {
            var_r0 = func_020411ec(var_r0, arg1, &data_020962e0, arg3, var_r6, arg5, 0, 0);
        }
        break;
    case 3:
        var_r0 = func_0202d6b0(0x12C, -4);
        if (var_r0 != 0) {
            var_r0 = func_020411ec(var_r0, arg1, &data_020962ec, arg3, var_r6, arg5, 0, 0);
        }
        break;
    case 4:
        var_r0 = func_0202d6b0(0x12C, -4);
        if (var_r0 != 0) {
            var_r0 = func_020411ec(var_r0, arg1, &data_020962f8, arg3, var_r6, arg5, 0, 0);
        }
        break;
    case 5:
        if (arg4 == 0) {
            var_r0 = func_0202d6b0(0x12C, -4);
            if (var_r0 != 0) {
                var_r0 = func_020411ec(var_r0, arg1, &data_02096304, arg3, var_r6, arg5, 0, 0);
            }
        } else {
            var_r0 = func_0202d6b0(0x12C, -4);
            if (var_r0 != 0) {
                var_r0 = func_020411ec(var_r0, arg1, &data_02096314, arg3, var_r6, arg5, 0, 0);
            }
        }
        break;
    case 6:
        if (arg4 == 0) {
            var_r0 = func_0202d6b0(0x12C, -4);
            if (var_r0 != 0) {
                var_r0 = func_020411ec(var_r0, arg1, &data_02096324, arg3, var_r6, arg5, 0, 0);
            }
        } else {
            var_r0 = func_0202d6b0(0x12C, -4);
            if (var_r0 != 0) {
                var_r0 = func_020411ec(var_r0, arg1, &data_02096334, arg3, var_r6, arg5, 0, 0);
            }
        }
        break;
    }
    if (var_r0 != 0) {
        return M2C_FIELD(var_r0, s32 *, 0x11C);
    }
    return -1;
}
