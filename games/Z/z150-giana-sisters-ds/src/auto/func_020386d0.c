/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b430();                         /* extern */

void func_020386d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) - 1);
    func_0202b430(arg1);
}
