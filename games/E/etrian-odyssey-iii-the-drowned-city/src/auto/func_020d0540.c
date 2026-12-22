/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203960c(); /* extern */
M2C_UNK func_02039eb4();                         /* extern */

void func_020d0540(void *arg0, s32 arg1) {
    s16 temp_r1;
    s32 temp_r4;

    temp_r4 = (arg1 * 0x24) + (arg0 + 4);
    temp_r1 = M2C_FIELD(temp_r4, s16 *, 0xC);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x128) != M2C_FIELD(temp_r4, s16 *, 0xE)) {
                return;
            }
            M2C_FIELD(temp_r4, s32 *, 0) = func_0203960c(
                M2C_FIELD(temp_r4, s32 *, 0x14), M2C_FIELD(temp_r4, s32 *, 4), temp_r4 + 8, M2C_FIELD(temp_r4, s32 *, 0x18),
                M2C_FIELD(temp_r4, s32 *, 0x1C), M2C_FIELD(temp_r4, s32 *, 0x20), 0x7F, M2C_FIELD(temp_r4, s32 *, 0x10));
            M2C_FIELD(temp_r4, s16 *, 0xC) = (s16) (M2C_FIELD(temp_r4, s16 *, 0xC) + 1);
            return;
        case 1:
            if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
                return;
            }
            func_02039eb4(M2C_FIELD(temp_r4, s32 *, 4));
            M2C_FIELD(temp_r4, s16 *, 0xC) = (s16) (M2C_FIELD(temp_r4, s16 *, 0xC) + 1);
            return;
    }
}
