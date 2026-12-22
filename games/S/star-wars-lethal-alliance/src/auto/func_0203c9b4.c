#include "m2c.h"

s32 func_020589ec();                                /* extern */
s16 func_0209f600();                                /* extern */
s32 func_0209f620();                      /* extern */

void func_0203c9b4(void *arg0) {
    s16 sp0;

    func_020589ec();
    sp0                          = func_0209f600();
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0209f620(func_020589ec(), &sp0);
}
