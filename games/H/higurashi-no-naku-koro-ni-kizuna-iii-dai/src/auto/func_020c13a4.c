#include "m2c.h"

s32 func_0208a1b0();                                /* extern */
s32 func_0208d380();                                /* extern */
M2C_UNK func_0208d4c0();                            /* extern */

void func_020c13a4(void *arg0) {
    if (func_0208a1b0() != 0) {
        return;
    }
    if (func_0208d380() == 0) {
        return;
    }
    func_0208d4c0();
    M2C_FIELD(arg0, s16 *, 0x8A) = 4;
}
