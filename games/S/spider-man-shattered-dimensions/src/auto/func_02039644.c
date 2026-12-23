/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02032b8c();                            /* extern */

void func_02039644(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8)  = 0;
    func_02032b8c();
}
