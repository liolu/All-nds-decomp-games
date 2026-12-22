/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                            /* extern */
s32 func_02076fb4();                                /* extern */
s32 func_02076fc8();                                /* extern */
M2C_UNK func_0207eab4(); /* extern */
M2C_UNK func_0207ec68();                            /* extern */
s32 func_0207ec90();                                /* extern */

s32 func_0208bb7c(void) {
    s32 temp_r5;

    temp_r5 = func_02076fc8();
    if (func_02076fb4() == 0) {
        func_0207eab4(temp_r5, func_02076de4(0), 1, 0xA, 2, 1);
        return 0;
    }
    if (func_0207ec90() != 0) {
        return 0;
    }
    func_0207ec68();
    func_02076f74();
    return 1;
}
