/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211c05c();  /* extern */
s32 func_ov001_0211c1c4();                    /* extern */

void func_ov001_020893dc(void *arg0) {
    u16 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0xC);
    if (M2C_FIELD(temp_r4, s32 *, 0x78) != temp_r1) {
        func_ov001_0211c05c(temp_r4, temp_r1, 2);
    }
    if (func_ov001_0211c1c4(temp_r4) != 0) {
        M2C_FIELD(temp_r4, s16 *, 0x5C) = 0x1FF;
    }
}
