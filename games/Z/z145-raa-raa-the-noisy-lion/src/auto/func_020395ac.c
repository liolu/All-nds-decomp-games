/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021310();                      /* extern */
M2C_UNK func_02021340();                      /* extern */
u32 func_0202184c();                          /* extern */
u32 func_02021854();                          /* extern */

void func_020395ac(void *arg0) {
    u32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    temp_r4 = func_02021854(arg0 + 0x10);
    if (temp_r4 >= func_0202184c(arg0 + 0x10)) {
        func_02021310(arg0);
    }
    func_02021340(arg0);
}
