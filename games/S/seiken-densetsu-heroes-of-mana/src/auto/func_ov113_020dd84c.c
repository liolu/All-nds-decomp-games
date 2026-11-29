#include "m2c.h"

M2C_UNK func_0200f058(M2C_UNK *);                   /* extern */
M2C_UNK func_02010e68(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_ov113_020df954;

void func_ov113_020dd84c(s32 arg0, M2C_UNK arg1) {
    func_0200f058(&data_ov113_020df954);
    func_02010e68(&data_ov113_020df954, arg0 + 0x07000000, arg1);
}
