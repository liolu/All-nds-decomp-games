/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053820();      /* extern */
M2C_UNK func_02053a0c(); /* extern */
M2C_UNK func_02057d98();                      /* extern */
M2C_UNK func_02060284();                 /* extern */
extern M2C_UNK data_0215e628;
extern M2C_UNK func_020588f0;
extern M2C_UNK func_02058924;
extern M2C_UNK func_0205896c;

void *func_02057cc0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02053a0c(arg0, arg1, arg2, 0, arg3, 0x100, 0xC0 - arg3, 0x18, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e628;
    func_02060284(arg0 + 0x98, 2);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xCA)  = 0x4F;
    func_02057d98(arg0);
    func_02053820(arg0, 0xB, &func_020588f0);
    func_02053820(arg0, 0xF, &func_02058924);
    func_02053820(arg0, 0x10, &func_0205896c);
    func_02053820(arg0, 0x13, &func_02058924);
    func_02053820(arg0, 0x14, &func_0205896c);
    return arg0;
}
