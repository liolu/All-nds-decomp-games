/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020be46c();                      /* extern */
M2C_UNK func_020f980c(); /* extern */
extern M2C_UNK data_0217e358;
extern M2C_UNK data_0218cfc4;

void func_020f9bcc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK *sp4;
    s32 temp_r3;

    sp4     = &data_0217e358;
    sp4     = &data_0218cfc4;
    temp_r3 = func_020be46c(&sp4);
    sp4     = &data_0218cfc4;
    sp4     = &data_0217e358;
    func_020f980c(arg0, arg1, arg2, temp_r3, 0);
}
