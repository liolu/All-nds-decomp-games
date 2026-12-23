/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_020ad244();                        /* extern */
M2C_UNK func_020ad328();                            /* extern */
s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */

void func_020ad62c(void *arg0) {
    s32 temp_r0;
    s32 temp_r7;
    void *temp_r0_2;

    temp_r7 = func_020ae970();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            do {
                temp_r0_2                         = func_020ad244(arg0);
                M2C_FIELD(temp_r0_2, s32 *, 0x64) = 1;
                M2C_FIELD(temp_r0_2, s32 *, 0x78) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x80) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x80);
            } while (M2C_FIELD(arg0, s32 *, 0) != 0);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        func_020ad328();
    }
    func_020ae984(temp_r7);
}
