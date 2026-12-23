/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022ba0();                                /* extern */
M2C_UNK func_0207709c();                 /* extern */
M2C_UNK func_02084958();                 /* extern */
M2C_UNK func_020849b4();                    /* extern */

s32 func_02020688(void *arg0) {
    if (func_02022ba0() != 0) {
        func_0207709c(arg0, 0x147);
        func_02084958(arg0 + 0x1A8, 2);
        func_02084958(arg0 + 0x28C, 8);
        func_020849b4(M2C_FIELD(arg0, s32 *, 0x294), 2);
        func_020849b4(M2C_FIELD(arg0, s32 *, 0x298), 2);
        func_020849b4(M2C_FIELD(arg0, s32 *, 0x29C), 2);
        func_020849b4((s32) M2C_FIELD(arg0, s32 *, 0x2A8) >> 7, 2);
        func_020849b4((s32) M2C_FIELD(arg0, s32 *, 0x2A0) >> 7, 2);
        func_020849b4((s32) M2C_FIELD(arg0, s32 *, 0x2A4) >> 7, 2);
        func_020849b4(M2C_FIELD(arg0, s32 *, 0x2B0), 3);
        func_02084958(arg0 + 0x2B4, 4);
        return 1;
    }
    return 0;
}
