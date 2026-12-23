/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
void *func_0205ad0c();                              /* extern */
s32 func_0205ad18();                                /* extern */

s32 func_0205b09c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020570e4();
    temp_r0 = func_0205ad18();
    if (temp_r0 != 0) {
        func_020570f8(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_0205ad0c(), s32 *, 0xC8) = arg0;
    func_020570f8(temp_r4);
    return 0;
}
