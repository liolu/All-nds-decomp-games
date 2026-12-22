/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201e55c();                        /* extern */
M2C_UNK func_02021310();                      /* extern */
M2C_UNK func_02021340();                      /* extern */
u32 func_0202184c();                          /* extern */
u32 func_02021854();                          /* extern */

void func_0205b9e8(void *arg0) {
    u32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    temp_r5 = func_02021854(arg0 + 0x10);
    if (temp_r5 < func_0202184c(arg0 + 0x10)) {
        *M2C_FIELD(arg0, s16 **, 0x3C) =
            M2C_FIELD(arg0, s16 *, 0x42) - func_0201e55c(temp_r5 * M2C_FIELD(arg0, s16 *, 0x40), func_0202184c(arg0 + 0x10));
    } else {
        *M2C_FIELD(arg0, s16 **, 0x3C) = M2C_FIELD(arg0, s16 *, 0x42) - M2C_FIELD(arg0, s16 *, 0x40);
        func_02021310(arg0);
    }
    func_02021340(arg0);
}
