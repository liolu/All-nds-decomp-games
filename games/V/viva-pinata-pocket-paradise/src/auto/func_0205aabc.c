/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070d74();                      /* extern */
M2C_UNK func_0207709c();                 /* extern */
s32 func_02077a70();                                /* extern */
M2C_UNK func_02084958();                 /* extern */
M2C_UNK func_020849dc();                         /* extern */

s32 func_0205aabc(void *arg0) {
    if (func_02077a70() != 0) {
        func_0207709c(arg0, 0x105);
        func_02084958(arg0 + 0x2E0, 2);
        func_02084958(arg0 + 0x2E2, 2);
        func_02084958(arg0 + 0x298, 0x10);
        func_02084958(arg0 + 0x2A8, 0x10);
        func_02084958(arg0 + 0x2B8, 0x10);
        func_02084958(arg0 + 0x2C8, 4);
        func_02084958(arg0 + 0x2CC, 4);
        func_02084958(arg0 + 0x2D0, 4);
        func_02084958(arg0 + 0x2D4, 4);
        func_02084958(arg0 + 0x2D8, 4);
        func_02084958(arg0 + 0x2DC, 4);
        func_02084958(arg0 + 0x2E4, 1);
        func_02084958(arg0 + 0x2E5, 1);
        func_02084958(arg0 + 0x2E6, 1);
        func_02084958(arg0 + 0x2E8, 1);
        func_02084958(arg0 + 0x2E7, 1);
        func_020849dc(M2C_FIELD(arg0, s32 *, 0x294));
        func_02070d74(arg0 + 0x130);
        return 1;
    }
    return 0;
}
