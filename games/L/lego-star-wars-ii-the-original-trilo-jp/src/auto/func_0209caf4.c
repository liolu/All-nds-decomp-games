/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0209cb38();                 /* extern */
extern M2C_UNK data_02109840;

void func_0209caf4(M2C_UNK arg0) {
    u8 var_r5;

    var_r5 = 0;
    do {
        if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02109840 + (var_r5 * 4))), s32 *, 0x50) != 0) {
            func_0209cb38(arg0, var_r5);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 4U);
}
