/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
M2C_UNK func_ov001_02111530();                      /* extern */
M2C_UNK func_ov001_02117570();                      /* extern */
extern s32 data_ov001_0219c450;
extern M2C_UNK data_ov001_0219c458;

void func_ov001_02119528(void) {
    s32 var_r6;

    if (data_ov001_0219c450 == 0) {
        func_ov001_02117570();
    } else {
        func_ov001_02111530();
    }
    var_r6 = 0;
    do {
        if (*((M2C_UNK *) ((s8 *) &data_ov001_0219c458 + (var_r6 * 4))) != 0) {
            func_0200a438();
            *((M2C_UNK *) ((s8 *) &data_ov001_0219c458 + (var_r6 * 4))) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 2);
}
