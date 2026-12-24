#include "m2c.h"

M2C_UNK func_020643e4();                            /* extern */
M2C_UNK func_02085a0c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02064328;

s32 func_0206432c(s32 arg0) {
    func_020643e4();
    func_02085a0c(arg0, 0x10, 0x14, &func_02064328);
    return arg0;
}
