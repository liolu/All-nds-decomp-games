/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02048f3c();                      /* extern */
M2C_UNK func_020c3bd8();                            /* extern */

void func_020c3450(void *arg0) {
    func_020c3bd8();
    func_02048f3c(arg0);
    M2C_FIELD(arg0, s32 *, 0x384) = -1;
    M2C_FIELD(arg0, s32 *, 0x394) = 0;
}
