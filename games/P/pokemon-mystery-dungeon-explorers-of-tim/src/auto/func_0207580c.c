/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02075848();                /* extern */
M2C_UNK func_02075e54();                            /* extern */
extern M2C_UNK func_02075e4c;

s32 func_0207580c(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02075848(&func_02075e4c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02075e54();
    return sp0;
}
