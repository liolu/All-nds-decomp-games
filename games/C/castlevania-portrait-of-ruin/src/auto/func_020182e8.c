/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02017d18();                           /* extern */

void func_020182e8(void) {
    s32 var_r4;
    u8 temp_r2;
    void *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = func_02017d18(var_r4);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x10) != 0)) {
            temp_r2 = M2C_FIELD(temp_r0, u8 *, 0xD);
            M2C_FIELD(temp_r0, u8 *, 0xD) =
                (u8) ((temp_r2 & ~0xFE) | (((u8) (((u32) (temp_r2 << 0x18) >> 0x19) + 1) & 0x7F) * 2));
        }
        var_r4 += 1;
    } while (var_r4 < 0x18);
}
