/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02037c7c();                            /* extern */

void *func_02037be8(void *arg0) {
    func_02037c7c();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
