/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f37ec(s32 *arg0, void *arg1) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 **, 0x24);
    if (temp_r1 != NULL) {
        *arg0 = *temp_r1;
        return;
    }
    *arg0 = 0x164;
}
