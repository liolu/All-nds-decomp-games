/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057b5c();                      /* extern */
M2C_UNK func_02059250();                 /* extern */
M2C_UNK func_ov000_0214f6ac();                      /* extern */
extern M2C_UNK data_0210f4a4;
extern M2C_UNK data_0210f4c4;

void *func_02058e08(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    func_ov000_0214f6ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f4a4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0210f4c4;
    M2C_FIELD(arg0, u16 *, 0x20)   = (u16) M2C_FIELD(arg2, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 0x22)   = (u16) M2C_FIELD(arg2, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x24)   = (u16) M2C_FIELD(arg2, u16 *, 4);
    M2C_FIELD(arg0, s32 *, 0x28)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x2C)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x34)   = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x38)   = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x3C)   = (s32) M2C_FIELD(arg3, s32 *, 8);
    func_02057b5c(arg0 + 0x40);
    func_02059250(arg0, arg4);
    return arg0;
}
