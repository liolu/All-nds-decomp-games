/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020522c4(); /* extern */
M2C_UNK func_02092bd4();            /* extern */
M2C_UNK func_02092c30();            /* extern */
extern M2C_UNK func_020347fc;
extern M2C_UNK func_02034808;

void *func_0202b0dc(void *arg0) {
    func_020522c4(arg0 + 0x28, 5, 4, &func_020347fc, &func_02034808);
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = -1;
    func_02092bd4(0, arg0 + 4, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02092c30(0, arg0 + 0x28, 0x14);
    return arg0;
}
