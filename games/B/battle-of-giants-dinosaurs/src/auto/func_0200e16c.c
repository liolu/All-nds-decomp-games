/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200e15c();               /* extern */
M2C_UNK func_0200e1cc();                      /* extern */
M2C_UNK func_0207c734();                            /* extern */
extern M2C_UNK data_020b0d44;

void *func_0200e16c(void *arg0) {
    s32 sp0;

    func_0207c734();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0d44;
    sp0                            = 0;
    func_0200e15c(arg0 + 0xA0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xCC)  = 0;
    func_0200e1cc(arg0 + 0xD0);
    return arg0;
}
