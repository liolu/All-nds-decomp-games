/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0225a75c();                      /* extern */
M2C_UNK func_ov003_0225ee2c();                /* extern */
M2C_UNK func_ov003_02261870();                   /* extern */
M2C_UNK func_ov003_022634e0();                /* extern */

void func_ov003_0226027c(void *arg0) {
    func_ov003_02261870(arg0 + 0x60);
    func_ov003_0225ee2c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x850) != 0) {
        func_ov003_0225a75c();
    }
    func_ov003_022634e0(arg0);
}
