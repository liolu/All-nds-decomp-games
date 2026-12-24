/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b014(); /* extern */
s32 func_0202b024(); /* extern */
M2C_UNK func_0202f368();                            /* extern */
extern M2C_UNK data_0210e8a0;
extern M2C_UNK data_0210e924;

void func_020446ac(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r10;

    func_0202f368();
    var_r10 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0210e8a0 + (var_r10 * 4))) = func_0202b024(1, &data_0210e924, 9, -1, 0);
        func_0202b014(*((M2C_UNK *) ((s8 *) &data_0210e8a0 + (var_r10 * 4))), -0x64, 0x10, 0x21);
        var_r10 += 1;
    } while (var_r10 < 0x1E);
    temp_r0                                = func_0202b024(1, &data_0210e924, 0xE, -1, 0);
    M2C_FIELD(&data_0210e8a0, s32 *, 0x78) = temp_r0;
    func_0202b014(temp_r0, 0x1E, 0xA0, 0x21);
    temp_r0_2                              = func_0202b024(1, &data_0210e924, 0x11, -1, 0);
    M2C_FIELD(&data_0210e8a0, s32 *, 0x80) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x80, 0x83, 2);
}
