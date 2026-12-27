#include "m2c.h"

s32 func_0210a458();         /* extern */
M2C_UNK func_0210a5c0();                    /* extern */
s32 func_0210a738();                                /* extern */
extern M2C_UNK func_0210a6c4;

s32 func_0210a688(void) {
    s32 temp_r0;

    temp_r0 = func_0210a738();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_0210a5c0(temp_r0, func_0210a458(&func_0210a6c4, temp_r0, 1));
    return temp_r0;
}
