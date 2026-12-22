/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342cc();                             /* extern */
M2C_UNK func_02034300();                         /* extern */
M2C_UNK func_02039394();                     /* extern */
M2C_UNK func_020b7458();                     /* extern */
M2C_UNK func_020b792c();           /* extern */
M2C_UNK func_020bf4f4();               /* extern */
void *func_020bfb60();                              /* extern */

s32 func_02043e7c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r0;

    func_02039394(arg1);
    temp_r0 = func_020bfb60();
    if (temp_r0 != NULL) {
        temp_r6   = M2C_FIELD(temp_r0, s32 *, 8);
        temp_r5   = M2C_FIELD(temp_r0, s32 *, 0);
        temp_r0_2 = func_020342cc(temp_r6);
        func_020bf4f4(temp_r5, temp_r0_2, temp_r6);
        func_020b7458(arg2);
        func_020b792c(arg2, temp_r0_2, temp_r6);
        func_02034300(temp_r0_2);
    }
    return 1;
}
