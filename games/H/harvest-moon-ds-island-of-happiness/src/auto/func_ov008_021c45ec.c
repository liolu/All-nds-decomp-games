#include "m2c.h"

void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021ee1a4();                   /* extern */

void func_ov008_021c45ec(void) {
    if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 2) {
        return;
    }
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x14) = 0;
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x16) = 0;
    func_ov008_021ee1a4(M2C_FIELD(func_ov008_021cab10(), s32 *, 0x10));
}
