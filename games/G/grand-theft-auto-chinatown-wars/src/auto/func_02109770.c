/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021006c0();                                /* extern */
s32 func_02101628();                             /* extern */
s32 func_021017ec();                             /* extern */
s32 func_0210962c();                                /* extern */
s32 func_02109944();                             /* extern */
s32 func_02109b58();                             /* extern */
s32 func_02109df4();                             /* extern */

s32 func_02109770(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_021006c0() != 0) || ((arg1 == 1) && (func_02101628(arg0) == 0)) || (func_021017ec(arg0) == 0)) {
        return 0;
    }
    if (func_02109b58(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_02109df4(arg0);
    if (temp_r4 < func_02109944(arg1)) {
        return 0;
    }
    if (func_0210962c() != 0) {
        return 1;
    }
    return 0;
}
