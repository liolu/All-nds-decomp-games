/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020015c8();                            /* extern */
s32 func_02001684();              /* extern */

void func_0200174c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02001684() > 0) {
        do {
            func_020015c8();
        } while (func_02001684(arg0, arg1, arg2, arg3) > 0);
    }
}
