#include "m2c.h"

M2C_UNK func_0204fd90();                      /* extern */
M2C_UNK func_0204fe3c();                            /* extern */
M2C_UNK func_02054f78();                     /* extern */

void func_0204f408(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) != 1) {
        return;
    }
    do {
        func_0204fd90(arg0);
        func_0204fe3c();
        func_02054f78(0xA);
    } while (M2C_FIELD(arg0, s32 *, 0xAC) == 1);
}
