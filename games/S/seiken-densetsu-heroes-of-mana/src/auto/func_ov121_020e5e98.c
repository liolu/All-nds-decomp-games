#include "m2c.h"

M2C_UNK func_0200f058(M2C_UNK *);                   /* extern */
M2C_UNK func_02010e68(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_ov121_020f1b70;

void func_ov121_020e5e98(s32 arg0, M2C_UNK arg1) {
    func_0200f058(&data_ov121_020f1b70);
    func_02010e68(&data_ov121_020f1b70, arg0 + 0x07000400, arg1);
}
