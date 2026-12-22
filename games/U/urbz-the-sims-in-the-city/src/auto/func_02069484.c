/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000d70();                    /* extern */

void func_02069484(s32 arg0) {
    s32 temp_r0;
    u8 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD(((var_r5 * 0xC) + arg0), s32 *, 0xC);
        if (temp_r0 != 0) {
            func_02000d70(temp_r0, arg0);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 2U);
}
