/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022ba0();                                /* extern */
M2C_UNK func_0207709c();                 /* extern */
M2C_UNK func_02084958();                 /* extern */
M2C_UNK func_020849dc();                         /* extern */

s32 func_0200a03c(void *arg0) {
    if (func_02022ba0() != 0) {
        func_0207709c(arg0, 0x3F);
        func_02084958(arg0 + 0x142, 1);
        func_02084958(arg0 + 0x1B0, 4);
        func_02084958(arg0 + 0x1B4, 4);
        func_02084958(arg0 + 0x1BC, 4);
        func_02084958(arg0 + 0x1C0, 4);
        func_02084958(arg0 + 0x1C4, 0xC);
        func_02084958(arg0 + 0x1E8, 4);
        func_02084958(arg0 + 0x1F0, 4);
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x1D4));
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x1DC));
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x1E4));
        func_02084958(arg0 + 0x1F4, 4);
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x1FC));
        return 1;
    }
    return 0;
}
