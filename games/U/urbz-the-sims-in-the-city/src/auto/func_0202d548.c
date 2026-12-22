/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ca20();                            /* extern */
s32 func_0202d290();                                /* extern */
M2C_UNK func_0202d334();                            /* extern */
M2C_UNK func_0202d4b8();                            /* extern */
M2C_UNK func_0206d8d8();                    /* extern */
extern M2C_UNK data_020c37f4;
extern void *data_021420d0;

void func_0202d548(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0206d8d8(var_r5, *((M2C_UNK *) ((s8 *) &data_020c37f4 + (var_r5 * 4))));
        var_r5 += 1;
    } while (var_r5 < 9);
    M2C_FIELD(data_021420d0, s32 *, 0x14) = func_0202d290();
    func_0202d334();
    func_0202d4b8();
    M2C_FIELD(data_021420d0, s8 *, 0x18) = 0xC;
    func_0202ca20();
}
