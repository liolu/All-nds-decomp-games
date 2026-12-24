/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov011_022240b0();      /* extern */
M2C_UNK func_ov011_022240c8(); /* extern */
M2C_UNK func_ov011_02224404();                /* extern */

void func_ov011_02224060(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4[2];

    func_ov011_022240b0(arg0, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xC0) = arg2;
    if (func_020a74d8(arg1) != 0) {
        func_020b7848(sp4, arg1);
        func_ov011_022240c8(arg0 + 0x1C, 0xE, sp4, -1, 0);
        func_02016c74(sp4);
        func_ov011_02224404(arg0);
    }
}
