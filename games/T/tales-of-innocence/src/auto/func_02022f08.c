/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ef0();                 /* extern */

void func_02022f08(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0xE28) + arg1;
    if (temp_r2 <= 0xFFFF) {
        func_02022ef0(arg0, (u16) temp_r2);
    }
}
