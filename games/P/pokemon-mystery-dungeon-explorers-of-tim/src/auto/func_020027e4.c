#include "m2c.h"

s32 func_0206cf8c();                                /* extern */
M2C_UNK func_0206d048();                      /* extern */

s32 func_020027e4(void *arg0) {
    if (func_0206cf8c() & 0xFF) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) <= 1) {
            return 1;
        }
        func_0206d048(arg0);
        return 0;
    }
    return 0;
}
