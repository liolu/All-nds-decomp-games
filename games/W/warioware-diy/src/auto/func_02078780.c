#include "m2c.h"

s32 func_02078550();         /* extern */
M2C_UNK func_020786b8();                    /* extern */
s32 func_02078830();                                /* extern */
extern M2C_UNK func_020787bc;

s32 func_02078780(void) {
    s32 temp_r0;

    temp_r0 = func_02078830();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_020786b8(temp_r0, func_02078550(&func_020787bc, temp_r0, 1));
    return temp_r0;
}
