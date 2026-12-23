/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02063c40();                           /* extern */
M2C_UNK func_02064598();                            /* extern */
M2C_UNK func_02064644();                            /* extern */
M2C_UNK func_02064be0();             /* extern */

void func_02042780(s32 arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = func_02063c40(0xB766741A);
    if (arg1 == 0) {
        func_02064598();
        return;
    }
    func_02064644();
    func_02064be0(temp_r4, M2C_FIELD(temp_r4, s32 *, 4), (u8) (arg1 - 1));
}
