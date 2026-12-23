/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203287c();           /* extern */
M2C_UNK func_020390c4();                         /* extern */
extern M2C_UNK data_021b3338;

void func_020393c8(void *arg0) {
    func_020390c4(M2C_FIELD(arg0, s32 *, 0x48));
    func_0203287c(&data_021b3338, arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~1);
}
