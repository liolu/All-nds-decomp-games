/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201c414();                         /* extern */
M2C_UNK func_020488f4();                      /* extern */

void *func_02048838(void *arg0) {
    u32 temp_r5;
    u32 var_r6;

    temp_r5 = (M2C_FIELD(arg0, s32 *, 0x10) * 0x38) + M2C_FIELD(arg0, s32 *, 0);
    var_r6  = (M2C_FIELD(arg0, s32 *, 4) * 0x38) + temp_r5;
    if (var_r6 > temp_r5) {
        do {
            var_r6 -= 0x38;
            func_0201c414(var_r6 + 0x2C);
            func_0201c414(var_r6 + 0x20);
            func_0201c414(var_r6 + 0x14);
            func_0201c414(var_r6 + 8);
        } while (var_r6 > temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020488f4(arg0);
    return arg0;
}
