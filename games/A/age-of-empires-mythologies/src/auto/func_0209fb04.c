/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014374();                    /* extern */
M2C_UNK func_02014474();                    /* extern */
M2C_UNK func_020cddf4();                      /* extern */

void func_0209fb04(void *arg0) {
    s32 temp_r0;

    func_020cddf4(M2C_FIELD(arg0, void **, 0x50));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x6C) != 0) {
            func_02014474(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 4));
            return;
        }
        func_02014374(temp_r0, 0);
    }
}
