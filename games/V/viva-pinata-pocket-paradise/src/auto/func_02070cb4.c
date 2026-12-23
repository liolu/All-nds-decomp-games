/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070f20();                      /* extern */

void func_02070cb4(void *arg0, void *arg1) {
    M2C_UNK (*temp_r2)(s32, s32);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x24);
    if (temp_r4 != 0) {
        func_02070f20(arg1 + 0x10);
        temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 0x70);
        if (temp_r2 != NULL) {
            temp_r2(temp_r4, M2C_FIELD(arg0, s32 *, 0x74));
        }
    }
}
