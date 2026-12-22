/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020aeb90();                                /* extern */
s32 func_020af49c();                         /* extern */
s32 func_020af4b8();                         /* extern */
s32 func_020afa8c();                         /* extern */
s32 func_020afd3c();                         /* extern */

s32 func_020aec10(M2C_UNK arg0) {
    if (func_020aeb90() != 0) {
        if ((func_020af49c(arg0) == 0) && (func_020af4b8(arg0) == 0) && (func_020afa8c(arg0) == 0) &&
            (func_020afd3c(arg0) == 0)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
