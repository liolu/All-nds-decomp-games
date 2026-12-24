#include "m2c.h"

s32 func_0208a1b0();                                /* extern */
M2C_UNK func_0208d1ac();   /* extern */

void func_020c1460(void *arg0) {
    if (func_0208a1b0() != 0) {
        return;
    }
    func_0208d1ac(0x1E, 0, 0x1F);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0xE;
}
