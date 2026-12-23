/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s16 func_0208efc8();                        /* extern */
M2C_UNK func_020922f4();                 /* extern */
s32 func_02092308();                             /* extern */
s32 func_0209a1c0();                                /* extern */

void func_0209be98(void *arg0, s8 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r7;

    sp0     = arg2;
    temp_r7 = func_02092308(arg0 + 0x11C);
    if (arg1 != 0) {
        if ((temp_r7 != 0) && (func_0209a1c0() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x174) = sp0;
            M2C_FIELD(arg0, s16 *, 0x17E) = func_0208efc8(temp_r7, M2C_FIELD(arg0, s16 *, 0x17C));
            if (M2C_FIELD(arg0, s16 *, 0x17E) != 0) {
                M2C_FIELD(arg0, s8 *, 0x170) = arg1;
                func_020922f4(arg0 + 0x11C, M2C_FIELD(arg0, s16 *, 0x17C));
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x170)  = 0;
            M2C_FIELD(arg0, s8 *, 0x171)  = 0;
            M2C_FIELD(arg0, s32 *, 0x174) = 0;
            M2C_FIELD(arg0, s16 *, 0x17E) = 0;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x170)  = 0;
        M2C_FIELD(arg0, s8 *, 0x171)  = 0;
        M2C_FIELD(arg0, s32 *, 0x174) = 0;
        M2C_FIELD(arg0, s16 *, 0x17E) = 0;
    }
}
