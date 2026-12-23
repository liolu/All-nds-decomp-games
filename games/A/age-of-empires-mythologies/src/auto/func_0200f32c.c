/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010b00();                            /* extern */
M2C_UNK func_02010ba8();               /* extern */
extern M2C_UNK data_02139e24;

void *func_0200f32c(void *arg0) {
    s32 sp0;

    func_02010b00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02139e24;
    M2C_FIELD(arg0, s16 *, 8)      = 0x7FFF;
    M2C_FIELD(arg0, s32 *, 0xC)    = 2;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    sp0                            = 0;
    func_02010ba8(arg0, &sp0);
    return arg0;
}
