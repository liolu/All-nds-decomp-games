#include "m2c.h"

M2C_UNK func_0201d83c(void *);                      /* extern */
M2C_UNK func_0201da88(void *);                      /* extern */

void func_0201dba8(void *arg0, s32 arg1) {
    s16 temp_r1;
    u32 temp_r0;

    if (arg1 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) + 1);
            temp_r1                   = M2C_FIELD(arg0, s16 *, 0xA);
            if ((s32) M2C_FIELD(arg0, s16 *, 8) >= (s32) temp_r1) {
                M2C_FIELD(arg0, s16 *, 8)   = temp_r1;
                M2C_FIELD(arg0, u32 *, 0xC) = 1U;
            }
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 8) = (s16) (M2C_FIELD(arg0, s16 *, 8) - 1);
            if ((s32) M2C_FIELD(arg0, s16 *, 8) <= 0) {
                M2C_FIELD(arg0, s16 *, 8)   = 0;
                M2C_FIELD(arg0, u32 *, 0xC) = 4U;
            }
            break;
        case 4:
            M2C_FIELD(arg0, u32 *, 0xC) = 5U;
            break;
        case 1:
            M2C_FIELD(arg0, u32 *, 0xC) = 2U;
            break;
    }
    func_0201da88(arg0);
    if (M2C_FIELD(arg0, u32 *, 0xC) != 4) {
        return;
    }
    func_0201d83c(arg0);
}
