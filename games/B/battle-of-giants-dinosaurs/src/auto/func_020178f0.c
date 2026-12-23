/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0205a3cc();                         /* extern */
M2C_UNK func_0205a408();               /* extern */

s32 func_020178f0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    switch (arg2) {                                 /* irregular */
        case 1:
            return 0;
        case 2:
            return 0;
        case 3:
            func_0205a3cc(arg0 + 0x20);
            M2C_FIELD(arg0, s32 *, 0x28) = 1;
            sp0                          = M2C_FIELD(arg0, s32 *, 0x20);
            func_0205a408(arg0 + 0x20, &sp0);
            return 0;
        default:
            return 1;
    }
}
