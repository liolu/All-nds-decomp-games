#include "m2c.h"

M2C_UNK func_02002fc8();                            /* extern */
M2C_UNK func_0200597c(); /* extern */
extern M2C_UNK data_02092924;

void func_02003200(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0200597c(&data_02092924, arg0, arg1, arg2, arg3);
    func_02002fc8();
}
