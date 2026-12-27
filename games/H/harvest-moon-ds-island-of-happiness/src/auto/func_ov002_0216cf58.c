#include "m2c.h"

s32 func_02069294();                    /* extern */
M2C_UNK func_ov002_0216cfbc();       /* extern */
M2C_UNK func_ov002_0216d058();                      /* extern */
M2C_UNK func_ov002_02182b7c(); /* extern */
s32 func_ov002_02182f2c();                          /* extern */
s32 func_ov002_021842d4();                   /* extern */

void func_ov002_0216cf58(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    func_ov002_0216d058();
    func_ov002_0216cfbc(arg0, arg1);
    temp_r4 = func_ov002_021842d4(arg1);
    temp_r0 = func_02069294(func_ov002_02182f2c(), 3);
    if (temp_r0 != 0) {
        func_ov002_02182b7c(temp_r4, temp_r0, 0, 0);
        return;
    }
    func_ov002_02182b7c(temp_r4, M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
}
