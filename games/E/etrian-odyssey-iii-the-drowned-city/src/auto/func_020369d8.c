/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036964();                              /* extern */
M2C_UNK func_02038458();                            /* extern */
M2C_UNK func_02038954();           /* extern */

void func_020369d8(s16 arg0, s16 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = func_02036964();
    if (arg2 == 1) {
        func_02038458();
        return;
    }
    func_02038954(4, arg0, arg1);
    M2C_FIELD(temp_r4, s16 *, 0xC8) = arg0;
    M2C_FIELD(temp_r4, s16 *, 0xCA) = arg1;
}
