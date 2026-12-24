/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b7c48();                       /* extern */
extern M2C_UNK data_021ec67c;

s32 func_020bc4a0(void) {
    s32 sp0[2];

    func_020abcc4(sp0, &data_021ec67c);
    if ((func_020a74d8(sp0) != 0) && ((func_020b7c48(sp0) == 0x12) || (func_020b7c48(sp0) == 8) || (func_020b7c48(sp0) == 6) ||
                                      (func_020b7c48(sp0) == 4) || (func_020b7c48(sp0) == 0x22))) {
        func_02016c74(sp0);
        return 1;
    }
    func_02016c74(sp0);
    return 0;
}
