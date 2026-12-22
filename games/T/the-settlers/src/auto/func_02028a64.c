#include "m2c.h"

s32 func_02023e08();                                /* extern */
M2C_UNK func_02035628(); /* extern */
extern s32 data_02099298;

void func_02028a64(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    data_02099298 = func_02023e08();
    func_02035628(arg0, arg1, arg2, arg3, arg4);
}
