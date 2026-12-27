#include "m2c.h"

s32 func_ov008_021c5914(); /* extern */
void *func_ov008_021cab10();                        /* extern */

s32 func_ov008_021c7684(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4_2 = func_ov008_021cab10();
    temp_r4 =
        func_ov008_021c5914(5, arg0, M2C_FIELD(temp_r4_2, s32 *, 0x24), M2C_FIELD(func_ov008_021cab10(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x204) = 0;
    return temp_r4;
}
