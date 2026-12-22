/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
M2C_UNK func_02031798();                      /* extern */
s32 func_02031844();                    /* extern */
void *func_02086524();                              /* extern */

void func_02085640(void) {
    s32 var_r5;
    void *temp_r0;

    temp_r0 = func_02086524();
    if (M2C_FIELD(temp_r0, s32 *, 0x7C) & 0x800) {
        func_02031798(temp_r0 + 0x60);
        M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
    }
    var_r5 = 0xD6;
    do {
        if (func_02031844(7, var_r5) != 0) {
            func_02031788(7, var_r5);
        }
        var_r5 += 1;
    } while (var_r5 <= 0x104);
}
