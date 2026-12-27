#include "m2c.h"

s32 func_02097fc8();                                /* extern */
void *func_ov002_0217d404();                     /* extern */
M2C_UNK func_ov002_0217f19c();                /* extern */
M2C_UNK func_ov002_02182b7c(); /* extern */
void *func_ov002_02184230();                  /* extern */
s32 func_ov002_021842d4();                    /* extern */

void func_ov002_0217f128(void *arg0) {
    void *temp_r0;
    void *temp_r4;

    if ((func_02097fc8() != 0) && (M2C_FIELD(arg0, u8 *, 0x49) != 0)) {
        temp_r4                     = func_ov002_0217d404(M2C_FIELD(arg0, s32 *, 0x4C));
        temp_r0                     = func_ov002_02184230(arg0);
        M2C_FIELD(temp_r0, u8 *, 4) = (u8) M2C_FIELD(temp_r4, u8 *, 4);
        M2C_FIELD(temp_r0, u8 *, 5) = (u8) M2C_FIELD(temp_r4, u8 *, 5);
        M2C_FIELD(temp_r0, u8 *, 6) = (u8) M2C_FIELD(temp_r4, u8 *, 6);
        func_ov002_02182b7c(func_ov002_021842d4(arg0), arg0, 1, 1);
        func_ov002_0217f19c(arg0);
    }
}
