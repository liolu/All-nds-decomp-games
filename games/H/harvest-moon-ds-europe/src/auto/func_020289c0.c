#include "m2c.h"

M2C_UNK func_0202724c();                            /* extern */
M2C_UNK func_02028f1c(s32, s32);                    /* extern */
M2C_UNK func_0202e22c(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0213762c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02139098(s32, M2C_UNK);                /* extern */
extern s32 data_021795a0;
extern M2C_UNK func_0213732c;

void func_020289c0(s32 arg0) {
    s32 var_r4;

    func_0202724c();
    func_02139098(arg0 + 0x292C, 0x3000);
    func_0213762c(arg0 + 0x292C, data_021795a0 << 5, 0x3000);
    func_0202e22c(arg0 + 0x592C, &func_0213732c, 0);
    var_r4 = 0;
    do {
        func_02028f1c(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x15);
}
