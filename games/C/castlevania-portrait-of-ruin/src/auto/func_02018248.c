/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02017d18();                           /* extern */
M2C_UNK func_02018340();                            /* extern */

void func_02018248(s32 arg0) {
    s32 var_r5;
    u32 temp_r1;
    u32 temp_r4;
    u8 temp_r2;
    void *temp_r0;
    void *temp_r0_2;

    func_02018340();
    temp_r0 = func_02017d18(arg0);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x10) == 0) {
        return;
    }
    var_r5  = 0;
    temp_r4 = (u32) (M2C_FIELD(temp_r0, u8 *, 0xD) << 0x18) >> 0x19;
    do {
        temp_r0_2 = func_02017d18(var_r5);
        if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s32 *, 0x10) != 0)) {
            temp_r2 = M2C_FIELD(temp_r0_2, u8 *, 0xD);
            temp_r1 = (u32) (temp_r2 << 0x18) >> 0x19;
            if ((s32) temp_r1 > (s32) temp_r4) {
                M2C_FIELD(temp_r0_2, u8 *, 0xD) = (u8) ((temp_r2 & ~0xFE) | (((u8) (temp_r1 + 0xFF) & 0x7F) * 2));
            }
        }
        var_r5 += 1;
    } while (var_r5 < 0x18);
}
