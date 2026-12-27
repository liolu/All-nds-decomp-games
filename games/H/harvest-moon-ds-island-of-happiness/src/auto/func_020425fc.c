#include "m2c.h"

M2C_UNK func_0204277c();                      /* extern */
s32 func_0204279c();                          /* extern */

s32 func_020425fc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        do {
            temp_r0_2 = func_0204279c(arg0);
            temp_r0_3 = temp_r0_2 + 3;
            switch (temp_r0_3) {
                default:
                    break;
                case 5:
                    func_0204277c(arg0);
                    break;
                case 2:
                    func_0204277c(arg0);
                    break;
                case 1:
                    func_0204277c(arg0);
                    break;
                case 0:
                    func_0204277c(arg0);
                    break;
            }
        } while (temp_r0_2 == 0);
    }
    return M2C_FIELD(arg0, s32 *, 4);
}
