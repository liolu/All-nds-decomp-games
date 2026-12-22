#include "m2c.h"

M2C_UNK func_02027518();       /* extern */
extern M2C_UNK data_020ea860;

void func_020311e4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 > 0xC) {
        var_r2 = 0xC;
    }
    func_02027518(arg0, arg1, arg3 | *((M2C_UNK *) ((s8 *) &data_020ea860 + (var_r2 * 4))));
}
