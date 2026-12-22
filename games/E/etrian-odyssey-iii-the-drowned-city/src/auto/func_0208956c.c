/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c32c();                            /* extern */
s32 func_0201e1fc();                                /* extern */
M2C_UNK func_0202bd4c();                     /* extern */
M2C_UNK func_0206ed78(); /* extern */
s32 func_02076de4();                         /* extern */
s32 func_02076fb4();                                /* extern */
M2C_UNK func_0207eab4(); /* extern */
s32 func_0207ec90();                                /* extern */

s32 func_0208956c(void) {
    s32 temp_r4;

    if (func_02076fb4() == 0) {
        temp_r4 = func_02076de4(0);
        func_0201c32c();
        func_0206ed78(0, temp_r4, -1, 0);
        func_0207eab4(func_0201e1fc(), 4, 0, 8, 1, 0);
        func_0202bd4c(9);
        return 0;
    }
    if (func_0207ec90() == 0) {
        return 1;
    }
    return 0;
}
