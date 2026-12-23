/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201dd70(); /* extern */
void *func_0204029c();                        /* extern */
s32 func_0207889c();                     /* extern */
M2C_UNK func_ov000_01ff9bf0();                   /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c2c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9f14();               /* extern */

s32 func_ov001_021596b0(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r0;

    temp_r0 = func_0204029c(M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1));
    if ((temp_r0 != NULL) && (M2C_FIELD(arg0, u16 *, 2) & 1)) {
        func_ov000_01ff9f14(1);
        temp_r6 = func_0207889c(M2C_FIELD(temp_r0, u8 *, 0x621), 0);
        temp_r5 = func_0207889c(M2C_FIELD(temp_r0, u8 *, 0x621), 1);
        func_ov000_01ff9c40(0x1F);
        func_ov000_01ff9bf0(0x4850FF);
        func_0201dd70(5, M2C_FIELD(arg0, s32 *, 4), temp_r6 + 0x12, temp_r5 + 3, 0, M2C_FIELD(arg0, s32 *, 8));
        func_ov000_01ff9c2c();
        func_ov000_01ff9c0c();
        func_ov000_01ff9f14(0);
    }
    return 0;
}
