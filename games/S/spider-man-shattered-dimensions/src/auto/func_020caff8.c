/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d7c4();                    /* extern */
M2C_UNK func_020ca820();                            /* extern */

void func_020caff8(void *arg0, s32 arg1) {
    func_020ca820();
    func_0201d7c4(M2C_FIELD(arg0, s32 *, 0xF4), arg1);
}
