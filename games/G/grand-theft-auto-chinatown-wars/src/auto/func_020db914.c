/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020017f8();        /* extern */
M2C_UNK func_0200d530();                            /* extern */
extern M2C_UNK data_021ed014;
extern M2C_UNK data_021ed018;
extern M2C_UNK data_021ed01c;
extern M2C_UNK data_027e0130;

void func_020db914(void) {
    s32 var_r4;
    M2C_UNK *var_r5;

    func_0200d530();
    func_020017f8(&data_027e0130, &data_021ed014);
    func_020017f8(&data_027e0130, &data_021ed018);
    var_r5 = &data_021ed01c;
    var_r4 = 0;
    do {
        func_020017f8(&data_027e0130, var_r5);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 0xC);
}
