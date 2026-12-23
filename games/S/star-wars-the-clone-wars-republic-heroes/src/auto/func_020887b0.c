/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                 /* extern */
M2C_UNK func_020551ec();            /* extern */
extern M2C_UNK data_020c42d0;

void *func_020887b0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0)        = 0;
    M2C_FIELD(arg0, s16 *, 2)        = 0;
    M2C_FIELD(arg0, s8 *, 4)         = 0;
    M2C_FIELD(arg0, s8 *, 5)         = 0;
    M2C_FIELD(arg0, s8 *, 6)         = 0;
    M2C_FIELD(arg0, s8 *, 7)         = 0;
    M2C_FIELD(arg0, s8 *, 8)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020c42d0;
    M2C_FIELD(arg0, s32 *, 0x10)     = 0;
    M2C_FIELD(arg0, s32 *, 0x14)     = 0;
    M2C_FIELD(arg0, s32 *, 0x18)     = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)     = 0;
    func_01ff8298(arg0 + 0x40, 0xF00);
    func_01ff8298(arg0 + 0xF40, 0x220);
    func_01ff8298(arg0 + 0x1160, 0x480);
    func_020551ec(arg0 + 0x20, 0, 0x18);
    return arg0;
}
