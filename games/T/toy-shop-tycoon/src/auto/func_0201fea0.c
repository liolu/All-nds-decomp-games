/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201f2c0();                            /* extern */

void *func_0201fea0(void *arg0, s32 arg1, s32 arg2) {
    func_0201f2c0();
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg2;
    M2C_FIELD(arg0, void **, 0x18) = (void *) (arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, void **, 0x20) = (void *) (arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}
