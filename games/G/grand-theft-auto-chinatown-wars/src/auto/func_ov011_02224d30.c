/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_ov011_022240b0();      /* extern */
M2C_UNK func_ov011_02224404();                /* extern */
M2C_UNK func_ov011_02224d8c(); /* extern */
M2C_UNK func_ov011_02224ea8(); /* extern */

void func_ov011_02224d30(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    s32 sp10[3];
    s32 sp4[3];

    M2C_FIELD(arg0, u8 *, 0xBE) = (u8) arg7;
    func_ov011_022240b0(arg0, arg5, arg6);
    M2C_FIELD(arg0, s32 *, 0xC0) = arg4;
    func_02001ff8(sp4, arg1);
    func_ov011_02224ea8(sp10, arg0, sp4, arg3, 2);
    func_ov011_02224d8c(arg0 + 0x1C, 0xE, sp10, arg2, 0);
    func_ov011_02224404(arg0);
}
