/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                     /* extern */
s32 func_0208bfe4();                        /* extern */
s32 func_020a1224();                                /* extern */

s32 func_0208b7e8(void) {
    M2C_UNK var_r6;
    s32 temp_r0;

    func_02076de4(0);
    temp_r0 = func_020a1224();
    if (temp_r0 == 0) {
        func_02076f74(0);
        return 1;
    }
    var_r6 = 1;
    if (func_0208bfe4(temp_r0, func_02076de4(1)) == 0) {
        var_r6 = 0;
    }
    func_02076f74(var_r6);
    return 1;
}
