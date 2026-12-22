/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202470c();          /* extern */
M2C_UNK func_020342ec();                         /* extern */

void *func_020ca36c(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 4);
        func_0202470c(&sp0, 1);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_r4);
        func_020342ec(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
