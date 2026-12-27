#include "m2c.h"

M2C_UNK func_020b1dec(s32);                         /* extern */
M2C_UNK func_0213b86c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0210a5c8;

s32 func_0210bf90(s32 arg0) {
    func_0213b86c(arg0 + 4, 0xA, 0x20, &func_0210a5c8);
    func_020b1dec(arg0);
    return arg0;
}
