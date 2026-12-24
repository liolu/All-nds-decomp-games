/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02059d60();                      /* extern */
M2C_UNK func_0205df14();      /* extern */

void func_02059de4(void *arg0) {
    void *temp_r4;
    s32 temp_r5;
    s32 temp_r2;
    s32 sp0[2];

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68);
    temp_r5 = M2C_FIELD(temp_r4, s32 *, 0x220);
    temp_r2 = temp_r5 + M2C_FIELD(temp_r4, s32 *, 0x208);
    if (temp_r2 <= (s32) M2C_FIELD(temp_r4, s32 *, 0x204)) {
        M2C_FIELD(temp_r4, s32 *, 0x220) = temp_r2;
        func_0205df14(sp0, 0, temp_r4);
        if (M2C_FIELD(temp_r4, s32 (**)(M2C_UNK *), 0x22C)(sp0) == 0) {
            M2C_FIELD(temp_r4, s32 *, 0x220) = temp_r5;
        }
        func_02059d60(temp_r4);
    }
}
