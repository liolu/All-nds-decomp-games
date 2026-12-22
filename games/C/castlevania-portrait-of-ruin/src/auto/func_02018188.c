/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02017d18();                           /* extern */
M2C_UNK func_02018340();                            /* extern */

s32 func_02018188(s32 arg0) {
    s32 var_r4;
    u8 temp_r2;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_02017d18();
    func_02018340();
    if ((temp_r4 == NULL) || (M2C_FIELD(temp_r4, s32 *, 0x10) == 0)) {
        return 0;
    }
    if (((u32) (M2C_FIELD(temp_r4, u8 *, 0xD) << 0x18) >> 0x19) == 0) {
        return 1;
    }
    var_r4 = 0;
    do {
        temp_r0 = func_02017d18(var_r4);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x10) != 0)) {
            if (var_r4 == arg0) {
                M2C_FIELD(temp_r0, u8 *, 0xD) = (u8) (M2C_FIELD(temp_r0, u8 *, 0xD) & ~0xFE);
            } else {
                temp_r2 = M2C_FIELD(temp_r0, u8 *, 0xD);
                M2C_FIELD(temp_r0, u8 *, 0xD) =
                    (u8) ((temp_r2 & ~0xFE) | (((u8) (((u32) (temp_r2 << 0x18) >> 0x19) + 1) & 0x7F) * 2));
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x18);
    return 1;
}
