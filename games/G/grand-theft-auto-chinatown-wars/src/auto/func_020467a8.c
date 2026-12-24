/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020216bc();            /* extern */
M2C_UNK func_02098920();                   /* extern */
M2C_UNK func_020f60a0(); /* extern */
extern M2C_UNK data_021e3614;

void func_020467a8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10[3];
    s32 spC[1];
    s32 var_r1;

    if (((8 & M2C_FIELD(arg0, u8 *, 0x59)) == 8) && (arg2 == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xAE) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        (*(s32 *) sp10)           = 0;
        M2C_FIELD(sp10, s32 *, 4) = 0;
        M2C_FIELD(sp10, s32 *, 8) = 0;
        (*(s16 *) spC)            = 0x1000;
        func_020f60a0(*M2C_FIELD(arg0, s32 **, 0xA0), arg0 + 0x30, 3, spC, sp10, var_r1, 0);
    }
    if (M2C_FIELD(arg0, s8 *, 0xAF) != -1) {
        func_02098920(&data_021e3614);
    }
    func_020216bc(arg0, arg1, arg2);
}
