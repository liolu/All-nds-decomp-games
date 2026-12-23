/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203c974();                         /* extern */

void func_0203cac4(void *arg0, u16 arg1) {
    if (M2C_FIELD(arg0, u16 *, 8) != arg1) {
        M2C_FIELD(arg0, u16 *, 8) = arg1;
        func_0203c974(M2C_FIELD(arg0, s32 *, 0));
    }
}
