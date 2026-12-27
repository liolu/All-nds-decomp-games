#include "m2c.h"

s32 func_020167b8();                                /* extern */
M2C_UNK func_02032d48();                            /* extern */

s32 func_02032fc4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0xF) {
        func_02032d48(arg0, arg1);
        return 0;
    }
    return func_020167b8(arg0, arg1);
}
