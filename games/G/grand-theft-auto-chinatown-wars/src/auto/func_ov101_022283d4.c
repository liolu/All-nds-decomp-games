/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
void func_020a7004();
void func_020a71f4();
void func_ov101_022283d4(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (arg1 != 0) {
            func_020a7004(arg0 + 0x1C, 1, 1, 1, /* extra? */ 1, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                          /* extra? */ 0);
        } else {
            func_020a7004(arg0 + 0x1C, 0, 0, 1, /* extra? */ 1, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0,
                          /* extra? */ 0);
        }
        func_020a71f4(arg0 + 0x1C, 0);
    }
}
