/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202dee0();                            /* extern */

void *func_02039480(void *arg0, void *arg1) {
    func_0202dee0();
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    return arg0;
}
