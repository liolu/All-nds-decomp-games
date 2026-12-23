/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02033170();                 /* extern */
M2C_UNK func_0204e2f4();                         /* extern */

void *func_02037300(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02033170(arg0, M2C_FIELD(arg0, s32 *, 4));
        func_0204e2f4(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
