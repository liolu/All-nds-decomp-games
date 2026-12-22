/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02092f78();        /* extern */
s32 func_02093018();        /* extern */
s32 func_02093090();        /* extern */
s32 func_0209e514();   /* extern */

s32 func_02093128(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (func_0209e514(arg1, arg2, M2C_FIELD(arg0, u8 *, 0x5C), 4) == 0) {
        return 0;
    }
    switch (arg3) {                                 /* irregular */
        case 0:
            return func_02092f78(arg0, arg1, arg2);
        case 1:
            return func_02093018(arg0, arg1, arg2);
        case 2:
            return func_02093090(arg0, arg1, arg2);
        default:
            return 0;
    }
}
