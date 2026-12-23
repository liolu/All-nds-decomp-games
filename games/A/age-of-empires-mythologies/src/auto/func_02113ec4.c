/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113a84();                            /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

void func_02113ec4(void) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    func_02113a84();
    func_02114e64(temp_r4);
}
