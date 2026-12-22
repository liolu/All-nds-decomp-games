#include "m2c.h"

s32 func_0201f1d0();         /* extern */
M2C_UNK func_0201f338();                    /* extern */
s32 func_0201f4b0();                                /* extern */
extern M2C_UNK func_0201f43c;

s32 func_0201f400(void) {
    s32 temp_r0;

    temp_r0 = func_0201f4b0();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_0201f338(temp_r0, func_0201f1d0(&func_0201f43c, temp_r0, 1));
    return temp_r0;
}
