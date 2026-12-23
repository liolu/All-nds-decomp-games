/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020933e4();                         /* extern */
M2C_UNK func_02098530();                 /* extern */

void func_0206e678(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x50);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
        func_02098530(M2C_FIELD(arg0, void **, 0x50) + 4, 1);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), M2C_UNK(**)(void *), 0x28)(arg0);
    func_020933e4(1);
}
