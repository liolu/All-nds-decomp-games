/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
s32 func_02076fb4();                                /* extern */
s32 func_02076fc8();                                /* extern */
s32 func_ov002_02144280();                          /* extern */
M2C_UNK func_ov002_021442a4(); /* extern */

s32 func_02089988(void) {
    s32 temp_r5;

    temp_r5 = func_02076fc8();
    if (func_02076fb4() == 0) {
        func_ov002_021442a4(temp_r5, func_02076de4(0), 1, 0);
        return 0;
    }
    if (func_ov002_02144280() == 0) {
        return 1;
    }
    return 0;
}
