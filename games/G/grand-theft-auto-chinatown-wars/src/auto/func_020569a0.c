/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053820();      /* extern */
M2C_UNK func_02053a0c(); /* extern */
M2C_UNK func_02060284();                 /* extern */
extern M2C_UNK data_0215e550;
extern M2C_UNK func_02057c20;
extern M2C_UNK func_02057c54;
extern M2C_UNK func_02057c8c;

void *func_020569a0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    func_02053a0c(arg0, arg1, arg2, 0, arg3, 0x100, 0x80, 0x18, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e550;
    func_02060284(arg0 + 0x98, 2);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xDC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xDD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xDE)  = 0x4F;
    M2C_FIELD(arg0, s8 *, 0xDF)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE1)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE2)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0xF8)  = 0;
    M2C_FIELD(arg0, s16 *, 0x90) = 0x27;
    M2C_FIELD(arg0, s16 *, 0x92) = 0;
    M2C_FIELD(arg0, s16 *, 0x96) = 0;
    M2C_FIELD(arg0, s16 *, 0x94) = (s16) M2C_FIELD(arg0, s16 *, 0x96);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0xC0);
    M2C_FIELD(arg0, s16 *, 0xB0) = 0;
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
    func_02053820(arg0, 0xB, &func_02057c20);
    func_02053820(arg0, 0xF, &func_02057c54);
    func_02053820(arg0, 0x10, &func_02057c8c);
    func_02053820(arg0, 0x13, &func_02057c54);
    func_02053820(arg0, 0x14, &func_02057c8c);
    return arg0;
}
