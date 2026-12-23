/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020db79c(); /* extern */
extern M2C_UNK func_0201dfb8;
extern M2C_UNK func_0201dfd4;

void *func_0201e228(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020db79c(arg0 + 0xC, 2, 0x258, &func_0201dfb8, &func_0201dfd4);
    M2C_FIELD(arg0, s32 *, 0x4BC) = 0;
    return arg0;
}
