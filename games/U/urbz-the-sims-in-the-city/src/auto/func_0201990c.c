/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201902c();                                /* extern */
M2C_UNK func_02019340();                         /* extern */
M2C_UNK func_02019828();                            /* extern */
M2C_UNK func_020340f8(); /* extern */
M2C_UNK func_0204ebf4();  /* extern */
M2C_UNK func_0206d8d8();          /* extern */
s32 func_020a6d28();                             /* extern */
extern M2C_UNK data_020c2548;
extern s32 data_02122bd4;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;

void func_0201990c(void) {
    u32 var_r4;

    func_020340f8(1, 0x48, 0xA, func_020a6d28(0x4BA), 1);
    func_020340f8(0x1D, 0xAD, 0x8E, func_020a6d28(0x4BE), 0);
    func_0206d8d8(0, &data_020c2548);
    data_02122bd4 = func_0201902c();
    func_0204ebf4(0x112, 0x197, 1, 1);
    func_02019828();
    var_r4 = 0;
    do {
        func_02019340(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xAU);
    *((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) = 1;
}
