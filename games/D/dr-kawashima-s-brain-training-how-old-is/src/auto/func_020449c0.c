/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02048d1c();              /* extern */

void func_020449c0(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x11CCA) == 0) {
        var_r0 = 0;
    } else {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x6D4);
        if (temp_r1 == 1) {
            var_r0 = 1;
        } else if ((temp_r1 == 2) && (temp_r1_2 = M2C_FIELD(arg0, void **, 0x11058), (M2C_FIELD(temp_r1_2, s8 *, 8) == 4)) &&
                   (M2C_FIELD(temp_r1_2, s8 *, 9) == 4)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        func_02048d1c(arg0 + 0x11CD4, M2C_FIELD(arg0, void **, 0x11058));
    }
    M2C_FIELD(arg0, s32 *, 0x11D1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x11D0C) = -1;
}
