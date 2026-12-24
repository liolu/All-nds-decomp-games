/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2b3c();
s32 func_020a3294();
s32 func_020ad9e8();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;

void func_ov000_022083cc(s32 arg0) {
    if (func_020b2b3c((s32) &data_021ebff0, 0x20) == 0) {
        func_020a3294(arg0, 0x108, 0x20, 1, /* extra? */ 1);
        return;
    }
    if (func_020ad9e8((s32) &data_021ec67c) == 0) {
        func_020a3294(arg0, 0x109, 0x40, 1, /* extra? */ 1);
    }
}
