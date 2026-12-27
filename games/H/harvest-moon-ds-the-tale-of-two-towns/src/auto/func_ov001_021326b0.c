/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
void *func_02011ad8();                           /* extern */
s32 func_ov001_02131bb8();                          /* extern */
s32 func_ov001_02131bf0();                          /* extern */
s32 func_ov001_0213256c();                          /* extern */
s32 func_ov001_021330e4();                       /* extern */

s32 func_ov001_021326b0(void) {
    s32 temp_r5;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    void *temp_r0;

    var_r7 = 1;
    if (func_0200b8f8() == 0) {
        return 0;
    }
    var_r6 = 0;
    if (func_ov001_02131bb8() > 0) {
        do {
            temp_r5 = func_ov001_021330e4(var_r6);
            if ((temp_r5 != func_ov001_02131bf0()) && (M2C_FIELD(func_02011ad8(temp_r5), u8 *, 6) == 0x18)) {
                var_r7 += 1;
            }
            var_r6 += 1;
        } while (var_r6 < func_ov001_02131bb8());
    }
    if (var_r7 == func_ov001_02131bb8()) {
        var_r5 = 0;
        do {
            temp_r0 = func_ov001_0213256c() + (var_r5 * 4);
            var_r5 += 1;
            M2C_FIELD(temp_r0, s32 *, 0x1A8) = 0;
        } while (var_r5 < 4);
        return 1;
    }
    return 0;
}
