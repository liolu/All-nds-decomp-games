/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039730();                            /* extern */

void func_02038574(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02039730();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
