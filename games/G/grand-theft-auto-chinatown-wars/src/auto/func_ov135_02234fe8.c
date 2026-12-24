/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009a68();            /* extern */
M2C_UNK func_02054648();                            /* extern */

void func_ov135_02234fe8(void *arg0) {
    s32 temp_r2;
    void *temp_r0;

    func_02054648();
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x148);
    if (M2C_FIELD(arg0, s32 *, 0x2A0) != temp_r2) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x2A4);
        func_02009a68(temp_r0, (s32) M2C_FIELD(temp_r0, s32 *, 0x30) >> 0xC, 0 - temp_r2);
        M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) M2C_FIELD(arg0, s32 *, 0x148);
    }
}
