#include "m2c.h"

void *func_ov008_021b6b70();                 /* extern */
s32 func_ov008_021b6c90();                        /* extern */
M2C_UNK func_ov008_021bc8b0();                      /* extern */
s32 func_ov008_021bca10();                          /* extern */
s32 func_ov008_021bca50();                          /* extern */

s32 func_ov008_021b8b90(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_ov008_021b6b70(1);
    temp_r0 = func_ov008_021bca10();
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x15) == func_ov008_021b6c90(M2C_FIELD(arg0, u8 *, 0xD0D))) {
            M2C_FIELD(temp_r4, s32 *, 0x10) = func_ov008_021bca50();
        }
        func_ov008_021bc8b0();
        if (temp_r0 == 0xB) {
            return 0xF;
        }
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xD13) * 4)), s8 *, 0x444) = 1;
        return 0xB;
    }
    return 0xE;
}
