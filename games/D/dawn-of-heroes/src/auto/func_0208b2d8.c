/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0208af2c();                              /* extern */
s32 func_0208af38();                                /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

s32 func_0208b2d8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02094fc8();
    temp_r0 = func_0208af38();
    if (temp_r0 != 0) {
        func_02094fdc(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_0208af2c(), s32 *, 0xC8) = arg0;
    func_02094fdc(temp_r4);
    return 0;
}
