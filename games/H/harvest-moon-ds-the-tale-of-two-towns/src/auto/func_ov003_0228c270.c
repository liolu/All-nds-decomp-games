/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228c0dc();                 /* extern */
s32 func_ov003_0228c2b0();                   /* extern */

void func_ov003_0228c270(M2C_UNK arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r5 = func_ov003_0228c0dc(1);
    temp_r4 = func_ov003_0228c0dc(0x10);
    M2C_FIELD(temp_r5, s8 *, 0x23) =
        (s8) ((u32) (M2C_FIELD((temp_r4 + (func_ov003_0228c2b0(arg0) << 8)), u8 *, 0xE6) << 0x1E) >> 0x1E);
}
