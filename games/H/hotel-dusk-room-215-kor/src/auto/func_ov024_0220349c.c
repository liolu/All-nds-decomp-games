#include "m2c.h"

s32 func_0200982c();                       /* extern */
extern M2C_UNK data_020fdc9a;

void func_ov024_0220349c(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x53C);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x53C) = (s16) (temp_r1 - 1);
    }
    M2C_FIELD(arg0, s8 *, 0x53E) = 0;
    temp_r0                      = M2C_FIELD(arg0, s16 *, 0x446);
    if ((temp_r0 != 0x64) && (temp_r0 != 0xC8)) {
        if (func_0200982c(&data_020fdc9a) == 0) {
            return;
        }
        if ((s32) M2C_FIELD(arg0, s16 *, 0x53C) > 0) {
            if (M2C_FIELD(arg0, s16 *, 0x524) == -1) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x53C) = 0;
            M2C_FIELD(arg0, s8 *, 0x53E)  = 1;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x53C) = 0x14;
    }
}
