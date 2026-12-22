/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206ccb4();                 /* extern */
M2C_UNK func_02097e28();                            /* extern */
M2C_UNK func_0209b070();                      /* extern */

void func_0209b534(void *arg0) {
    s32 temp_r1;
    s32 temp_r3;

    func_02097e28();
    if (M2C_FIELD(arg0, u8 *, 0x20C) == 1) {
        func_0209b070(arg0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EC) > -1) {
        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) - 1);
        temp_r3                       = M2C_FIELD(arg0, s32 *, 0x1F0);
        if (temp_r3 == 0) {
            func_0206ccb4(1, M2C_FIELD(arg0, s32 *, 0x1E0) + (M2C_FIELD(arg0, s32 *, 0x1EC) * 0x30) + 0x18);
            M2C_FIELD(arg0, s32 *, 0x1EC) = -1;
        } else if (temp_r3 & 8) {
            func_0206ccb4(0, M2C_FIELD(arg0, s32 *, 0x1E0) + (M2C_FIELD(arg0, s32 *, 0x1EC) * 0x30) + 0x18);
        } else {
            func_0206ccb4(1, M2C_FIELD(arg0, s32 *, 0x1E0) + (M2C_FIELD(arg0, s32 *, 0x1EC) * 0x30) + 0x18);
        }
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x228);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x228) = (s32) (temp_r1 - 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x228) <= 0) {
            func_0206ccb4(0, arg0 + 0x214);
        }
    }
}
