/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffb2a4(); /* extern */
M2C_UNK func_01ffb7a0();                            /* extern */

void func_01ffb774(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_01ffb7a0();
    func_01ffb2a4(arg0, M2C_FIELD(arg0, u8 *, 0x10), arg1, arg2);
}
