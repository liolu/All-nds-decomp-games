/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb60c();           /* extern */
M2C_UNK func_02005408();                /* extern */
void *func_020100ac();                              /* extern */
s32 func_020100bc();                                /* extern */

s32 func_02010788(s32 arg0) {
    s32 temp_r0;
    void *temp_r5;

    temp_r5 = func_020100ac();
    temp_r0 = func_020100bc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_02005408(M2C_FIELD(temp_r5, s32 *, 4), 0x7D0);
    func_01ffb60c(M2C_FIELD(temp_r5, s32 *, 4), arg0, 0x7D0);
    return 0;
}
