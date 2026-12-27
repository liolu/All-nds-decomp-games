#include "m2c.h"

s32 func_02121ef0();           /* extern */
s32 func_02122538();                                /* extern */
extern M2C_UNK func_021195a0;

s32 func_021195f8(void *arg0) {
    s32 sp0;

    sp0 = func_02122538();
    if (func_02121ef0(M2C_FIELD(arg0, s32 *, 0xC), &func_021195a0, &sp0) == 0) {
        return 1;
    }
    return 0;
}
