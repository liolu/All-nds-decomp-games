/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021038();                      /* extern */
M2C_UNK func_02021068();                      /* extern */
u32 func_02021574();                          /* extern */
u32 func_0202157c();                          /* extern */

void func_020394a8(void *arg0) {
    u32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    temp_r4 = func_0202157c(arg0 + 0x10);
    if (temp_r4 >= func_02021574(arg0 + 0x10)) {
        func_02021038(arg0);
    }
    func_02021068(arg0);
}
