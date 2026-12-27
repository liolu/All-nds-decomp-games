#include "m2c.h"

s32 func_0203bab8();                     /* extern */
s32 func_0203bacc();                          /* extern */
M2C_UNK func_0203bba4();             /* extern */
M2C_UNK func_0203bc90();             /* extern */
M2C_UNK func_0203bd1c();             /* extern */
M2C_UNK func_0203bdc0();    /* extern */
M2C_UNK func_0203be7c();                      /* extern */

void func_0203bb34(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4                       = func_0203bab8(arg0, M2C_FIELD(arg0, s32 *, 0x1D8));
    M2C_FIELD(arg0, s32 *, 0x1DC) = func_0203bacc(arg0);
    func_0203bba4(arg0, arg1);
    func_0203bc90(arg0, arg1);
    func_0203bd1c(arg0, arg1);
    func_0203bdc0(arg0, arg1, 0);
    func_0203be7c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1DC) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = temp_r4;
    }
}
