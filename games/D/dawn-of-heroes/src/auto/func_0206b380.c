/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
s32 func_02063254();                             /* extern */
s32 func_02063418();                             /* extern */
s32 func_0206b23c();                                /* extern */
s32 func_0206b5c8();                             /* extern */
s32 func_0206b80c();                             /* extern */
s32 func_0206baa8();                             /* extern */

s32 func_0206b380(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_020622d8() != 0) || ((arg1 == 1) && (func_02063254(arg0) == 0)) || (func_02063418(arg0) == 0)) {
        return 0;
    }
    if (func_0206b80c(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_0206baa8(arg0);
    if (temp_r4 < func_0206b5c8(arg1)) {
        return 0;
    }
    if (func_0206b23c() != 0) {
        return 1;
    }
    return 0;
}
