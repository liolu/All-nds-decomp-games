#include "m2c.h"

M2C_UNK func_02097994();                            /* extern */
M2C_UNK func_02097d40();                            /* extern */

void func_0209bb9c(void *arg0) {
    func_02097994();
    func_02097d40();
    M2C_FIELD(arg0, s8 *, 0x140) = 1;
}
