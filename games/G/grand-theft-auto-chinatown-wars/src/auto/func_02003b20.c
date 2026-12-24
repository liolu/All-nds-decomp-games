/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
M2C_UNK func_0213a2b8();                            /* extern */
s32 func_0213a300();                       /* extern */
M2C_UNK func_0213a37c();                   /* extern */

void func_02003b20(void *arg0) {
    s32 sp0[2];

    func_0213a2b8();
    if (func_0213a300(sp0) == 0) {
        func_02136a60();
    }
    func_0213a37c(sp0);
    M2C_FIELD(arg0, u16 *, 0x4A) = 0U;
    M2C_FIELD(arg0, u16 *, 0x48) = (u16) M2C_FIELD(arg0, u16 *, 0x4A);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
