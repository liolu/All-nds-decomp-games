#include "m2c.h"

void *func_02002438();                        /* extern */
M2C_UNK func_0205e158();             /* extern */
s32 func_020612fc();                             /* extern */

s32 func_02004784(void *arg0) {
    if (func_020612fc(M2C_FIELD(func_02002438(), s32 *, 0x44)) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
        func_0205e158(func_02002438(arg0), 0);
    }
    return 1;
}
