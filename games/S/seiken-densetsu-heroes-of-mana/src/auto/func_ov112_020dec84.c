#include "m2c.h"

M2C_UNK func_0200f058(M2C_UNK *);                   /* extern */
M2C_UNK func_02010e68(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_ov112_020e7678;

void func_ov112_020dec84(s32 arg0, M2C_UNK arg1) {
    func_0200f058(&data_ov112_020e7678);
    func_02010e68(&data_ov112_020e7678, arg0 + 0x07000000, arg1);
}
