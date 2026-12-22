/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028690();                      /* extern */
M2C_UNK func_02029628();                /* extern */
M2C_UNK func_02029798();             /* extern */

void func_0202975c(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_02029628(arg0 + 0x3C, 1);
    func_02028690(arg0);
    func_02029798(arg0, arg1);
}
