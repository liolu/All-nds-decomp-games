/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02015a18();                            /* extern */

void func_020ae288(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_02015a18();
        return;
    }
    *(s32 *) 0x04001000 |= 0x10000;
}
