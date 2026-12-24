/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
s32 *func_ov055_02225868();              /* extern */
s32 func_ov055_02225970();               /* extern */

void func_ov055_02229518(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(func_ov055_02225970(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x54)), arg1);
    *func_ov055_02225868(arg0 + 0x34, M2C_FIELD(arg0, s32 *, 0x54)) = arg2;
    M2C_FIELD(arg0, s32 *, 0x54)                                    = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
}
