/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
s32 func_ov103_02221dc8(...);
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_ov103_02221f28(s8 *arg0) {
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        M2C_FIELD(arg0, s8 *, 0x34) = (s8) (0);
        if (func_020a74d8(func_ov103_02221dc8(arg0 + 0x4C, 2)) != 0) {
            func_020b7848(spC, arg0 + 0x44);
            func_020ac428(func_ov103_02221dc8(arg0 + 0x4C, 2), spC, 2, 1, 0, 1, 1);
            func_02016c74(spC);
        }
    }
}
}
