/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov054_0222583c(s32 arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if ((func_020a74d8(arg0 + 0x15C) != 0) && (func_020a6f30(arg0 + 0x15C) != 0)) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = func_020a2a14(sp0, arg0 + 0x15C);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_020b8618(arg0 + 0x15C, 0);
        }
    }
}
