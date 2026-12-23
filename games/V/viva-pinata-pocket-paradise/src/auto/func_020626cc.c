/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022ba0();                                /* extern */
M2C_UNK func_02070d74();                      /* extern */
M2C_UNK func_0207709c();                 /* extern */
M2C_UNK func_02084958();                 /* extern */
M2C_UNK func_020849dc();                         /* extern */

s32 func_020626cc(void *arg0) {
    if (func_02022ba0() != 0) {
        func_0207709c(arg0, 0x147);
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x38C));
        func_02070d74(arg0 + 0x1AC);
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x430));
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x438));
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x440));
        func_02084958(arg0 + 0x444, 4);
        func_02084958(arg0 + 0x448, 4);
        func_02084958(arg0 + 0x454, 4);
        return 1;
    }
    return 0;
}
