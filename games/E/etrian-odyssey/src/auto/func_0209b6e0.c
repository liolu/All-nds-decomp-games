#include "m2c.h"

M2C_UNK func_02040fa0(s32);                         /* extern */
s32 func_02041038(s32);                             /* extern */

s32 func_0209b6e0(s32 arg0, void *arg1) {
    if (func_02041038(((M2C_FIELD(arg1, s32 *, 0x10) - M2C_FIELD(arg1, s32 *, 8)) * 0xC) + arg0) == 0) {
        return 0;
    }
    func_02040fa0(((M2C_FIELD(arg1, s32 *, 0x10) - M2C_FIELD(arg1, s32 *, 8)) * 0xC) + arg0);
    return 1;
}
