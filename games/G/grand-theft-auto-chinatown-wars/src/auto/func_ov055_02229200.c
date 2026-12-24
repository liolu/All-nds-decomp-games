/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
s32 func_ov055_02225cbc();               /* extern */
s32 *func_ov055_022277cc();              /* extern */
M2C_UNK func_ov055_02229274(); /* extern */
s32 func_ov055_022292a8();                    /* extern */

void func_ov055_02229200(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7) {
    s32 sp10[3];
    s32 *temp_r0;

    func_02001ff8(sp10, arg3);
    func_ov055_02229274(func_ov055_02225cbc(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x38C)), arg1, arg2, sp10, arg4, (s32) arg5,
                        arg6, arg7);
    if ((arg6 > -1) && (arg6 < func_ov055_022292a8(arg0 + 0x358))) {
        temp_r0 = func_ov055_022277cc(arg0 + 0x358, arg6);
        *temp_r0 += 1;
    }
    M2C_FIELD(arg0, s32 *, 0x38C) = (s32) (M2C_FIELD(arg0, s32 *, 0x38C) + 1);
}
