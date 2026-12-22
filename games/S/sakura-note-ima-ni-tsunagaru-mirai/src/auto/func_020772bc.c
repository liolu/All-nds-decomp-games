#include "m2c.h"

M2C_UNK func_020773e8();            /* extern */
extern M2C_UNK data_021c098c;

void func_020772bc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r3;

    var_r3 = *((M2C_UNK *) ((s8 *) &data_021c098c + (arg2 * 4)));
    if ((arg1 >= 8) && (arg1 < 0x20)) {
        var_r3 = arg1;
    } else if (var_r3 <= 0) {
        var_r3 = arg1;
    }
    switch (arg5) {                                 /* irregular */
        case 3:
            M2C_FIELD(arg0, s32 *, 0x38) = 2;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x38) = 7;
            break;
        default:
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = arg4;
    func_020773e8(arg0, arg2, arg1);
}
