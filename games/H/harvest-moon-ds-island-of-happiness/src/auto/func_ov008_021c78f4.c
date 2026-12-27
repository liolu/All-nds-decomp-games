#include "m2c.h"

M2C_UNK func_ov008_021c4530();          /* extern */
s32 func_ov008_021c75ac();                   /* extern */
M2C_UNK func_ov008_021c859c();                      /* extern */
M2C_UNK func_ov008_021c8700();                      /* extern */
void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021cab20();               /* extern */
M2C_UNK func_ov008_021ed560();                   /* extern */

s32 func_ov008_021c78f4(void) {
    s32 var_r4;
    void *temp_r5;

    var_r4 = 1;
    if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x15) == 3) {
        if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD) != 0) {
            func_ov008_021c8700();
        }
        func_ov008_021c4530(6, 0xFFFEC5D2);
        return 0;
    }
    temp_r5                                        = func_ov008_021cab10();
    M2C_FIELD(temp_r5, u8 *, 0x14)                 = (u8) M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD);
    M2C_FIELD(func_ov008_021cab10(), s32 *, 0x208) = 0;
    if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x19C) != 0) {
        func_ov008_021ed560(M2C_FIELD(func_ov008_021cab10(), s32 *, 0x19C));
        M2C_FIELD(func_ov008_021cab10(), s32 *, 0x19C) = 0;
    }
    if (M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD) != 0) {
        func_ov008_021c859c();
    } else {
        func_ov008_021cab20(4);
        var_r4 = func_ov008_021c75ac(0);
    }
    return var_r4;
}
