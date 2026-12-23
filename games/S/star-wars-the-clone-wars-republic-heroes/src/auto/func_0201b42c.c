/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201b530();                      /* extern */
M2C_UNK func_0207c6e4();        /* extern */
extern M2C_UNK data_020a3690;
extern s32 data_020acd90;

void *func_0201b42c(void *arg0, M2C_UNK arg1, void *arg2) {
    func_0207c6e4(arg0, arg1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3690;
    M2C_FIELD(arg0, u8 *, 0xB4)    = (u8) M2C_FIELD(arg2, u8 *, 0);
    M2C_FIELD(arg0, s32 *, 0x138)  = 0;
    M2C_FIELD(arg0, s32 *, 0x13C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x140)  = 0;
    M2C_FIELD(arg0, s32 *, 0x128)  = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x12C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x130)  = 0;
    M2C_FIELD(arg0, s32 *, 0x134)  = 0;
    M2C_FIELD(arg0, u8 *, 0x144)   = (u8) M2C_FIELD(arg2, u8 *, 0);
    M2C_FIELD(arg0, u16 *, 0x146)  = (u16) M2C_FIELD(arg2, u16 *, 2);
    M2C_FIELD(arg0, s32 *, 0x148)  = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14C)  = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x150)  = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 4)       = 1;
    M2C_FIELD(arg0, s32 *, 0x124)  = 0;
    if (data_020acd90 == 0) {
        func_0201b530(arg0);
    }
    data_020acd90 += 1;
    return arg0;
}
