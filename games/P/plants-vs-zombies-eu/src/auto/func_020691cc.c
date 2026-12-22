/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206b26c();                      /* extern */
s32 func_0206b62c();                          /* extern */
s32 func_0206f300();                     /* extern */
s32 func_0206f310();                     /* extern */

void func_020691cc(void *arg0) {
    s32 temp_r0_3;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 0);
    if (func_0206f310(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x658)) == 0) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0);
        if ((func_0206f300(temp_r0_2, M2C_FIELD(temp_r0_2, s32 *, 0x658)) == 0) && (M2C_FIELD(arg0, s32 *, 0x5C) != 0xF) &&
            (func_0206b62c(arg0) != 0)) {
            return;
        }
    }
    temp_r0_3                    = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0_3;
    if (temp_r0_3 != 0) {
        return;
    }
    func_0206b26c(arg0);
}
