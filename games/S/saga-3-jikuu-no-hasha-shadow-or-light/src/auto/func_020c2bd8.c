/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02048f3c();                            /* extern */

void func_020c2bd8(void *arg0) {
    func_02048f3c();
    M2C_FIELD(arg0, s32 *, 0x384) = -1;
}
