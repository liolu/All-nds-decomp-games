#include "m2c.h"

M2C_UNK func_0205a3dc();                         /* extern */

s32 func_02053980(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        return 4;
    }
    func_0205a3dc(M2C_FIELD(arg0, s32 *, 0x28));
    return 1;
}
