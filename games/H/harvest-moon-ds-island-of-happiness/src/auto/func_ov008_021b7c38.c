#include "m2c.h"

M2C_UNK func_0201cc6c();    /* extern */
void *func_ov008_021b6b70();                 /* extern */
u8 func_ov008_021b7d18();                     /* extern */
u8 func_ov008_021b7d78();                     /* extern */
u8 func_ov008_021b7f6c();                           /* extern */
s8 func_ov008_021b7ffc();                     /* extern */

u8 func_ov008_021b7c38(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_ov008_021b6b70(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            func_0201cc6c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_ov008_021b7d18(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_ov008_021b7f6c();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = func_ov008_021b7ffc(temp_r4);
            break;
        case 2:
            func_0201cc6c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_ov008_021b7d78(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
