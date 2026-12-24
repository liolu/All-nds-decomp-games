/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                             /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov039_022236ac(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0xA4) != 0) {
        func_020a6cf8(sp10, &data_021ec67c);
        func_020a6cf8(sp4, arg0 + 0xA4);
        func_020a2998(sp1C, sp10, sp4);
        func_020a2990(sp0, sp1C);
        if (func_020a2234(sp0, 0x2D) != 0) {
            return 1;
        }
    }
    return 0;
}
