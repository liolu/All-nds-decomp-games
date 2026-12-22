#include "m2c.h"

M2C_UNK func_02097994();                            /* extern */
s32 func_02097c88();                                /* extern */

s32 func_0209f714(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
        return 0;
    }
    func_02097994();
    return func_02097c88();
}
