/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201e464();                        /* extern */
M2C_UNK func_02021038();                      /* extern */
M2C_UNK func_02021068();                      /* extern */
u32 func_02021574();                          /* extern */
u32 func_0202157c();                          /* extern */

void func_02055cac(void *arg0) {
    u32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    temp_r5 = func_0202157c(arg0 + 0x10);
    if (temp_r5 < func_02021574(arg0 + 0x10)) {
        *M2C_FIELD(arg0, s16 **, 0x3C) =
            M2C_FIELD(arg0, s16 *, 0x42) - func_0201e464(temp_r5 * M2C_FIELD(arg0, s16 *, 0x40), func_02021574(arg0 + 0x10));
    } else {
        *M2C_FIELD(arg0, s16 **, 0x3C) = M2C_FIELD(arg0, s16 *, 0x42) - M2C_FIELD(arg0, s16 *, 0x40);
        func_02021038(arg0);
    }
    func_02021068(arg0);
}
