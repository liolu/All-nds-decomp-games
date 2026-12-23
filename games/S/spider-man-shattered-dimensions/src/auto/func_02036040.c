/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02009548();                         /* extern */

void *func_02036040(void *arg0) {
    func_02009548(M2C_FIELD(arg0, s32 *, 8));
    func_02009540(arg0);
    return arg0;
}
