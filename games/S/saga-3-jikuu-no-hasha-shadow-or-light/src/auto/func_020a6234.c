/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204f218();                            /* extern */
M2C_UNK func_0204f948();                      /* extern */
s32 func_02052074();                                /* extern */
M2C_UNK func_020b3120();                      /* extern */
extern M2C_UNK data_02126c84;
extern void *data_02148910;

void *func_020a6234(void *arg0) {
    func_0204f218();
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126c84;
    M2C_FIELD(arg0, s8 *, 0x60)    = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = func_02052074();
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    func_0204f948(arg0 + 0x7C);
    M2C_FIELD(arg0, s8 *, 0x100) = 0;
    M2C_FIELD(arg0, s8 *, 0x101) = 0;
    func_020b3120(arg0 + 0x108);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s8 *, 0x144)  = 0;
    M2C_FIELD(arg0, s8 *, 0x145)  = 0;
    data_02148910                 = arg0;
    return arg0;
}
