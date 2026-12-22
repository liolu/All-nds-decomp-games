/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
s32 func_02076fb4();                                /* extern */
s32 func_02076fc8();                                /* extern */
M2C_UNK func_0207eab4(); /* extern */
s32 func_0207ec90();                                /* extern */

s32 func_0208bb10(void) {
    s32 temp_r5;

    temp_r5 = func_02076fc8();
    if (func_02076fb4() == 0) {
        func_0207eab4(temp_r5, func_02076de4(0), 0, 0x1A, 1, 0);
        return 0;
    }
    if (func_0207ec90() == 0) {
        return 1;
    }
    return 0;
}
