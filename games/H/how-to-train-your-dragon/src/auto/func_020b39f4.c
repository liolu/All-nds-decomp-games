/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200878c();                         /* extern */
M2C_UNK func_020c0cd8();    /* extern */
extern M2C_UNK func_020b39f0;

void *func_020b39f4(void *arg0) {
    func_0200878c(M2C_FIELD(arg0, s32 *, 0x46C));
    M2C_FIELD(arg0, s32 *, 0x46C) = 0;
    func_020c0cd8(M2C_FIELD(arg0, s32 *, 0x468), 0x68, 8, &func_020b39f0);
    M2C_FIELD(arg0, s32 *, 0x468) = 0;
    return arg0;
}
