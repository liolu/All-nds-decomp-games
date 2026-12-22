#include "m2c.h"

M2C_UNK func_02003c1c();                            /* extern */
s32 func_020270a4();                              /* extern */
extern s8 *data_020a8670;

s32 func_0203dd54(void) {
    if (func_020270a4(*data_020a8670) == 0) {
        func_02003c1c();
    }
    return 1;
}
