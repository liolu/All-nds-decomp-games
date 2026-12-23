/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02038b84();                            /* extern */
M2C_UNK func_0203925c();                            /* extern */
M2C_UNK func_02039334();                            /* extern */

void func_02038d3c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02038b84();
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02039334();
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0203925c();
    }
}
