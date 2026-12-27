#include "m2c.h"

s32 func_020144ac();                                /* extern */
M2C_UNK func_0202ebf0();                            /* extern */

s32 func_0202ed28(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0x13) {
        func_0202ebf0(arg0, arg1);
        return 0;
    }
    return func_020144ac(arg0, arg1);
}
