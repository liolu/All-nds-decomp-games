/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov164_02236210();                      /* extern */
M2C_UNK func_ov164_02236234();                      /* extern */

void func_ov164_022361f4(void *arg0) {
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0x100);
    if ((s32) temp_r2 > 0) {
        M2C_FIELD(arg0, s8 *, 0x100) = (s8) (temp_r2 - 1);
        func_ov164_02236234();
        return;
    }
    func_ov164_02236210();
}
