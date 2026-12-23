/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019b08();                    /* extern */
M2C_UNK func_02094274();                            /* extern */

void func_02094894(void *arg0, s32 arg1) {
    func_02094274();
    func_02019b08(M2C_FIELD(arg0, s32 *, 0xF4), arg1);
}
