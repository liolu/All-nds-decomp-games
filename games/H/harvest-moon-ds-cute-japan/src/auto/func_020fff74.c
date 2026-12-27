/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                            /* extern */
M2C_UNK func_020fff3c();                      /* extern */

void func_020fff74(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        func_020c8c8c();
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 4)    = -1;
    }
    func_020fff3c(arg0);
}
