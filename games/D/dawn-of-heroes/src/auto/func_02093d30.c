/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093868();                            /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

void func_02093d30(void) {
    s32 temp_r4;

    temp_r4 = func_02094fc8();
    func_02093868();
    func_02094fdc(temp_r4);
}
