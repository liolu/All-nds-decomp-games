/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1590();                  /* extern */
s32 func_020a15a0();                        /* extern */
M2C_UNK func_020a29c4();                    /* extern */
M2C_UNK func_ov000_021fd740();        /* extern */

s32 func_ov000_02208b6c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020a29c4(arg1, arg2);
    func_ov000_021fd740(&sp4, arg3);
    if ((func_020a1590(arg1, &sp4) != 0) && (func_020a15a0(arg1, arg3) != 0)) {
        func_ov000_021fd740(&sp0, arg3);
        if ((func_020a1590(arg1 + 4, &sp0) != 0) && (func_020a15a0(arg1 + 4, arg3) != 0)) {
            return 1;
        }
    }
    return 0;
}
