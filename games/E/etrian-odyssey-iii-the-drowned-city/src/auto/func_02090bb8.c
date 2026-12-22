/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208c25c();                                /* extern */
M2C_UNK func_0208d614();       /* extern */
M2C_UNK func_0209ef30();                     /* extern */

s32 func_02090bb8(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_0208c25c();
    if (temp_r0 == 0) {
        return 0;
    }
    func_0209ef30(1);
    func_0208d614(temp_r0, arg2, arg3);
    return 1;
}
