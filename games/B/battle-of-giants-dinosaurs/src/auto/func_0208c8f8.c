/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c914();                    /* extern */

void func_0208c8f8(s32 arg0, void **arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0xB4);
    if (temp_r0 != 0) {
        func_0208c914(temp_r0, arg0);
    }
}
