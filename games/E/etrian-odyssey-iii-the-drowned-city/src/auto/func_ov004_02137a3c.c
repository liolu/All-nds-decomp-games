/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
s32 func_0202d78c();                /* extern */
s32 func_0202df20(); /* extern */
void *func_ov004_02136d78();                        /* extern */
M2C_UNK func_ov004_0213e168();               /* extern */

void func_ov004_02137a3c(void) {
    void *temp_r0;

    temp_r0 = func_ov004_02136d78();
    if (M2C_FIELD(temp_r0, u8 *, 0x117) != 0) {
        return;
    }
    if ((func_0202d78c(0, 1) == 0) && (func_0202df20(0, 0, 0x100, 0xC0, 1, 0) == 0)) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0xD8) >= 0x654) {
        return;
    }
    func_0202bd4c(0);
    func_ov004_0213e168(0);
    M2C_FIELD(temp_r0, u8 *, 0x117) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x117) | 3);
    M2C_FIELD(temp_r0, s8 *, 0x116) = 0x1F;
    M2C_FIELD(temp_r0, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x115) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xF4) = 0x3C;
    M2C_FIELD(temp_r0, s32 *, 0xD8) = 0x6A9;
    M2C_FIELD(temp_r0, s32 *, 0xD4) = 5;
}
