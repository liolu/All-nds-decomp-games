/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02088a38();                        /* extern */
M2C_UNK func_02088b1c();                            /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */

void func_02088ea4(void *arg0) {
    s32 temp_r0;
    s32 temp_r7;
    void *temp_r0_2;

    temp_r7 = func_0208a024();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            do {
                temp_r0_2                         = func_02088a38(arg0);
                M2C_FIELD(temp_r0_2, s32 *, 0x64) = 1;
                M2C_FIELD(temp_r0_2, s32 *, 0x78) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x80) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x80);
            } while (M2C_FIELD(arg0, s32 *, 0) != 0);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        func_02088b1c();
    }
    func_0208a038(temp_r7);
}
