/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020490bc();                      /* extern */
M2C_UNK func_0204b48c();                      /* extern */

void *func_0204b298(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020490bc(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0204b48c(arg0);
    return arg0;
}
