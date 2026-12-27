#include "m2c.h"

M2C_UNK func_02018108();                            /* extern */
M2C_UNK func_020229e0(s32);                         /* extern */
M2C_UNK func_0202e22c(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02071f90(s32, s32);                    /* extern */
M2C_UNK func_0213762c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02139098(s32, M2C_UNK);                /* extern */
extern s32 data_021795a0;
extern M2C_UNK func_0213732c;

void func_020719e4(s32 arg0) {
    s32 var_r5;

    func_02018108();
    func_020229e0(arg0 + 0x2510);
    func_02139098(arg0 + 0x464C, 0x3000);
    func_0213762c(arg0 + 0x464C, data_021795a0 << 5, 0x3000);
    func_0202e22c(arg0 + 0x764C, &func_0213732c, 0);
    var_r5 = 0;
    do {
        func_02071f90(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x15);
}
