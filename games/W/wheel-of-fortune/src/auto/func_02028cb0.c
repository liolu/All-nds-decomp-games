/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02028c74();                      /* extern */

void *func_02028cb0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    M2C_FIELD(arg0, s8 *, 7)  = 1;
    func_02028c74(arg0 + 8);
    return arg0;
}
