/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b8f0();                         /* extern */
M2C_UNK func_020f8c20();                    /* extern */

void func_020d09b8(void *arg0) {
    s32 temp_r0;

    func_020f8c20(M2C_FIELD(arg0, s16 *, 0x1E), M2C_FIELD(arg0, s16 *, 0x20));
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 >= 0x3E8) {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0x32;
    } else {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r0 >> 4);
        if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = 1;
            M2C_FIELD(arg0, s8 *, 0x35)  = (s8) (0x10 - M2C_FIELD(arg0, s32 *, 0x24));
            if ((s32) M2C_FIELD(arg0, s8 *, 0x35) < 0) {
                M2C_FIELD(arg0, s8 *, 0x35) = 0x10;
            }
        }
    }
    func_0200b8f0(0x10005);
}
