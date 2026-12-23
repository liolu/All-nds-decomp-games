/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020273ac();                            /* extern */
M2C_UNK func_02029898();                    /* extern */

void func_02027a20(void *arg0, s32 arg1) {
    func_020273ac();
    func_02029898(M2C_FIELD(arg0, s32 *, 0xE4), arg1);
}
