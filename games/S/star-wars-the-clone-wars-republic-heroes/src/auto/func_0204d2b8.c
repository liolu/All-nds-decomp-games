/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204f848();                      /* extern */
M2C_UNK func_0204f878();                      /* extern */
M2C_UNK func_020551ec();            /* extern */

void func_0204d2b8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8)   = 0;
    M2C_FIELD(arg0, s8 *, 9)   = 1;
    M2C_FIELD(arg0, s8 *, 0)   = 0;
    M2C_FIELD(arg0, s8 *, 1)   = 1;
    M2C_FIELD(arg0, s8 *, 2)   = 0;
    M2C_FIELD(arg0, s8 *, 3)   = 0;
    M2C_FIELD(arg0, s8 *, 4)   = 1;
    M2C_FIELD(arg0, s8 *, 5)   = 0;
    M2C_FIELD(arg0, s8 *, 7)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 1;
    func_020551ec(arg0 + 0x10, 0, 0x400);
    func_020551ec(arg0 + 0x410, 0, 0x80);
    func_020551ec(arg0 + 0x490, 0, 0x80);
    M2C_FIELD(arg0, s32 *, 0x510) = 0;
    M2C_FIELD(arg0, s32 *, 0x514) = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = 0;
    func_0204f878(arg0);
    func_0204f848(arg0);
}
