#include "m2c.h"

s32 *func_ov008_021bfaf4();                 /* extern */
M2C_UNK func_ov008_021c4980();              /* extern */
void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021e9900();                   /* extern */

s32 func_ov008_021c8690(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20C) = arg0;
    temp_r0 = func_ov008_021bfaf4(arg0, M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD) + 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A8) = 2;
        func_ov008_021e9900(*temp_r0);
        M2C_FIELD(func_ov008_021cab10(), s8 *, 0x1A8) = 0;
        return 1;
    }
    func_ov008_021c4980(arg0, M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD) + 1);
    return 0;
}
