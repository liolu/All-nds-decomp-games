#include "m2c.h"

M2C_UNK func_020bf288(s32);                         /* extern */
M2C_UNK func_021474c4(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_021178b4;

s32 func_021190f0(s32 arg0) {
    func_021474c4(arg0 + 4, 0xA, 0x20, &func_021178b4);
    func_020bf288(arg0);
    return arg0;
}
