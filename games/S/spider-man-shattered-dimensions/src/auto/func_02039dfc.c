/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02106288();                    /* extern */

void func_02039dfc(void *arg0, void *arg1) {
    func_02106288(M2C_FIELD(arg0, s32 *, 4) - *M2C_FIELD(arg0, s32 **, 0), M2C_FIELD(arg1, s32 *, 4));
}
