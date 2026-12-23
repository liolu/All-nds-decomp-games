/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019b8c();                    /* extern */
M2C_UNK func_020941dc();                            /* extern */

void func_02094848(void *arg0, s32 arg1) {
    func_020941dc();
    func_02019b8c(M2C_FIELD(arg0, s32 *, 0xF4), arg1);
}
