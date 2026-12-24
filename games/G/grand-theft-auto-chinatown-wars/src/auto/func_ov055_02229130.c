/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020b01b8();                   /* extern */
s32 func_ov055_02225e60();               /* extern */
M2C_UNK func_ov055_02227dc8();        /* extern */
M2C_UNK func_ov055_02229188(); /* extern */

void func_ov055_02229130(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, s32 arg7) {
    s32 sp18[3];
    s32 sp10[2];

    func_ov055_02227dc8(sp10, arg2);
    func_02001ff8(sp18, arg3);
    func_ov055_02229188(func_ov055_02225e60(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x1AC)), arg1, sp10, sp18, arg4, (s32) arg5,
                        (s32) arg6, arg7);
    func_020b01b8(sp10);
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) + 1);
}
