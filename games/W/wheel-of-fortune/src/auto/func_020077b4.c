/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02008008();                         /* extern */

void *func_020077b4(void *arg0) {
    func_02008008(M2C_FIELD(arg0, s32 *, 4));
    func_02008000(arg0);
    return arg0;
}
