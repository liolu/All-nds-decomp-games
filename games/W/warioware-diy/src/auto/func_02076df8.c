#include "m2c.h"

s32 func_02076c90();                                /* extern */
M2C_UNK func_02076d98();                      /* extern */

s32 func_02076df8(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    temp_r0                      = func_02076c90();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02076d98(arg0);
    return 0;
}
