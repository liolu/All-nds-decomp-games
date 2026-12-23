/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c0bc8(); /* extern */
extern M2C_UNK func_02016c14;
extern M2C_UNK func_02016c30;

void *func_02016e90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020c0bc8(arg0 + 0xC, 2, 0x260, &func_02016c14, &func_02016c30);
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    return arg0;
}
