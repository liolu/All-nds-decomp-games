#include "m2c.h"

s32 func_02027df4();                                /* extern */
s32 func_0202dc7c();                                /* extern */
s32 func_02034b9c();                                /* extern */
s32 func_02045ad0();                                /* extern */
s32 func_0205b328();                                /* extern */

s32 func_020137ec(void) {
    if ((func_02027df4() == 1) && (func_0205b328() == 1) && (func_0202dc7c() == 1) && (func_02045ad0() == 1) &&
        (func_02034b9c() == 0)) {
        return 1;
    }
    return 0;
}
