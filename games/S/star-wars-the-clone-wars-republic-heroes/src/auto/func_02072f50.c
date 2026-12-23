/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020685ac();                            /* extern */
s32 func_02072f80();                          /* extern */

void func_02072f50(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r6;

    temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r6 = temp_r1 + M2C_FIELD(temp_r1, s32 *, 8);
    if ((func_02072f80(temp_r6) == 0) && (M2C_FIELD(arg0, u8 *, 0x2F) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
        temp_r0                        = M2C_FIELD(arg0, void **, 0x18);
        M2C_FIELD(temp_r0, void **, 0) = temp_r6;
        M2C_FIELD(temp_r0, void **, 4) = temp_r6;
        func_020685ac();
    }
}
