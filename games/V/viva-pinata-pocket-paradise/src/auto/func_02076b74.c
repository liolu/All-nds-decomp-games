/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02076ae8();              /* extern */
s32 func_02076b48();                                /* extern */
s32 func_02082b40();                        /* extern */
M2C_UNK func_02082bcc();                         /* extern */

s32 func_02076b74(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02076b48();
    if (arg1 != NULL) {
        *arg1 = temp_r5;
    }
    temp_r0 = func_02082b40(temp_r5, 9);
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_02076ae8(arg0, temp_r0, temp_r5, 0) != 0) {
        return temp_r0;
    }
    func_02082bcc(temp_r0);
    return 0;
}
