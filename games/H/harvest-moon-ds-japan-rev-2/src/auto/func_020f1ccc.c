/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02130f14();                      /* extern */
M2C_UNK func_02130f88();                      /* extern */

void func_020f1ccc(void *arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = arg0 + 0x10;
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    if ((M2C_FIELD(temp_r4, u8 *, 0x17) == 0) && (arg1 == 0)) {
        M2C_FIELD(temp_r4, s8 *, 0x14) = 0;
        func_02130f88(temp_r4);
    }
    func_02130f14(temp_r4);
}
