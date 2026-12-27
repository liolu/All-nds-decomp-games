#include "m2c.h"

M2C_UNK func_02000d40();           /* extern */
M2C_UNK func_0200f2ec();                         /* extern */
extern M2C_UNK data_020ce9e8;

void func_0200ff14(void *arg0) {
    func_0200f2ec(M2C_FIELD(arg0, s32 *, 0x40));
    func_02000d40(&data_020ce9e8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
