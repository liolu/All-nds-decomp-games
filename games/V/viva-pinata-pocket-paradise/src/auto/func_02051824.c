/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051354();                      /* extern */
M2C_UNK func_02075f84();          /* extern */

void func_02051824(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x48);
    if ((s32) temp_r0 > 0) {
        func_02075f84(temp_r0, 0, 0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x4A);
    if ((s32) temp_r0_2 > 0) {
        func_02075f84(temp_r0_2, 0, 0, 0);
    }
    func_02051354(arg0);
}
