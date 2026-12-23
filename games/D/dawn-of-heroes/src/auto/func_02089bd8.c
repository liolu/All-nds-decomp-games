/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02088cc8();                                /* extern */
s32 func_02089d58();                             /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

s32 func_02089bd8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02094fc8();
    if (func_02088cc8() == 0) {
        func_02094fdc(temp_r5);
        return 0;
    }
    temp_r0 = func_02089d58(arg0);
    if (temp_r0 == 0) {
        func_02094fdc(temp_r5);
        return 0;
    }
    func_02094fdc(temp_r5);
    return temp_r0 + 0x10;
}
