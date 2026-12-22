#include "m2c.h"

M2C_UNK func_02093424();                      /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */

void func_020933e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_02093424(arg0 + 0x9C);
    }
    func_02094b80(temp_r4);
}
