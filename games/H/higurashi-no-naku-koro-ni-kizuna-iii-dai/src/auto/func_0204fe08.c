#include "m2c.h"

M2C_UNK func_02050468();                         /* extern */

s32 func_0204fe08(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 1) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        return 0;
    }
    func_02050468(M2C_FIELD(arg0, s32 *, 0x9C));
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    return 0;
}
