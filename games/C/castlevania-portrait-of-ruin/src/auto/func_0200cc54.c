/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200c710();                         /* extern */
s32 func_0208cd78();                    /* extern */
s32 func_020902dc();                                /* extern */

s32 func_0200cc54(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020902dc();
    if ((func_0200c710(arg0) == 0) && (func_0208cd78(temp_r4, arg1) == 0)) {
        return 0;
    }
    return 1;
}
