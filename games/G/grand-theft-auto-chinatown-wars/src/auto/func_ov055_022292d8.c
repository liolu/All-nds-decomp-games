/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
s8 *func_ov055_02225b38();               /* extern */
s32 *func_ov055_02225b3c();              /* extern */
s32 func_ov055_02225c38();               /* extern */

void func_ov055_022292d8(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    func_02001c54(func_ov055_02225c38(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x138)), arg1);
    *func_ov055_02225b3c(arg0 + 0xAC, M2C_FIELD(arg0, s32 *, 0x138))  = arg2;
    *func_ov055_02225b38(arg0 + 0xDC, M2C_FIELD(arg0, s32 *, 0x138))  = arg3;
    *func_ov055_02225b3c(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x138))  = arg4;
    *func_ov055_02225b38(arg0 + 0x118, M2C_FIELD(arg0, s32 *, 0x138)) = 1;
    M2C_FIELD(arg0, s32 *, 0x138)                                     = (s32) (M2C_FIELD(arg0, s32 *, 0x138) + 1);
}
