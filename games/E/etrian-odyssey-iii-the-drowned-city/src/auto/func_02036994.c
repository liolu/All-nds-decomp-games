/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036964();                              /* extern */
M2C_UNK func_020383f8();                         /* extern */
s32 func_020387e0();                                /* extern */

s32 func_02036994(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = func_02036964();
    temp_r4 = func_020387e0();
    func_020383f8(arg0);
    M2C_FIELD(temp_r5, s32 *, 0xC4) = arg0;
    return temp_r4;
}
