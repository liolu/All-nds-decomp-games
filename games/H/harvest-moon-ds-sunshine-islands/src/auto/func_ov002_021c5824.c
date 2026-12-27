#include "m2c.h"

M2C_UNK func_0208055c(); /* extern */
s32 func_02090988();         /* extern */
extern void *data_020f57c0;
extern M2C_UNK data_ov002_021dbff4;

void func_ov002_021c5824(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg2 == 0) {
        var_r1 = M2C_FIELD(data_020f57c0, s32 *, 0x64);
    } else {
        var_r1 = func_02090988(0x161, &data_ov002_021dbff4, 3);
    }
    func_0208055c(arg0, var_r1, 0xC0, 0xAC, arg1, 4, 1);
}
