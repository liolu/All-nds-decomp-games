/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
s32 func_02063200();                                /* extern */
s32 func_02063318();                             /* extern */
M2C_UNK func_02078a78();                         /* extern */
s32 func_02078ac0();                             /* extern */

s32 func_0206b4d0(s32 arg0) {
    s32 temp_r4;

    if (func_020622d8() != 0) {
        return 0;
    }
    temp_r4 = func_02063318(arg0);
    if ((arg0 == func_02063200()) || (temp_r4 == 0) || (func_02078ac0(temp_r4) != 1)) {
        return 0;
    }
    func_02078a78(temp_r4);
    return 1;
}
