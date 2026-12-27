#include "m2c.h"

void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021e9920();                   /* extern */

void func_ov008_021c8700(void) {
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A8) = 2;
    func_ov008_021e9920(*M2C_FIELD(func_ov008_021cab10(), s32 **, 4));
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A8) = 0;
}
