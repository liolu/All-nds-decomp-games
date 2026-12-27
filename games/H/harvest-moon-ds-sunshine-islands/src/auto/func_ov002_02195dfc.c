#include "m2c.h"

M2C_UNK func_0202b120();                    /* extern */
void **func_ov002_02196984();                    /* extern */
s32 func_ov002_02196998();                          /* extern */
s32 func_ov002_021969b0();                          /* extern */
s32 func_ov002_021a7ab8();                    /* extern */

void func_ov002_02195dfc(void *arg0) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4                      = func_ov002_021969b0();
    M2C_FIELD(arg0, s32 *, 0x14) = func_ov002_02196998();
    func_0202b120(M2C_FIELD(arg0, s32 *, 0x14), func_ov002_021a7ab8(arg0));
    temp_r0 = func_ov002_02196984(temp_r4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s8), 0x1C)(temp_r0, M2C_FIELD(arg0, s8 *, 0x20));
}
