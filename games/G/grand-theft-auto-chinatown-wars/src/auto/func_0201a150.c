/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201916c();                                /* extern */
s32 func_0201d558();                                /* extern */
M2C_UNK func_0201d6d0();                    /* extern */
s32 func_0201d714();                        /* extern */

void func_0201a150(void *arg0) {
    M2C_UNK (*temp_r2)(s32);
    s32 temp_r4;

    temp_r4 = func_0201916c();
    if ((func_0201d714(func_0201d558(), 1) != 0) && !(2 & temp_r4)) {
        func_0201d6d0(func_0201d558(), 1);
        temp_r2 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x8B8);
        if ((temp_r2 != NULL) && (M2C_FIELD(arg0, u8 *, 0x92D) == 0)) {
            temp_r2(M2C_FIELD(arg0, s32 *, 0x8BC));
        }
    }
}
