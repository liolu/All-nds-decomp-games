#include "m2c.h"

M2C_UNK func_0205ea74();                 /* extern */
M2C_UNK func_020a4760();                         /* extern */
s32 func_020a4834();                                /* extern */

void func_0205eb0c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    if (func_020a4834() == 0) {
        return;
    }
    func_020a4760(M2C_FIELD(arg0, s32 *, 0x54));
    func_0205ea74(arg0, 0x36E);
}
