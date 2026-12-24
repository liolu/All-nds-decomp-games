/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_ov069_02224260(s32 arg0) {
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x60) != 0) && (func_020a74d8(arg0 + 0x50) != 0)) {
        func_020b7848(spC, arg0 + 0x60);
        func_020ac428(arg0 + 0x50, spC, 0, 1, 1, 1, 1);
        func_02016c74(spC);
    }
}
