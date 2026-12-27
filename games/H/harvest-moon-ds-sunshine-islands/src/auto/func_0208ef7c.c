#include "m2c.h"

s32 func_02044ec8();                                /* extern */
M2C_UNK func_02044ed0();             /* extern */

void func_0208ef7c(void *arg0) {
    if (func_02044ec8() == 0) {
        func_02044ed0(arg0, 1);
    }
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) (M2C_FIELD(arg0, u8 *, 0x18) + 1);
}
