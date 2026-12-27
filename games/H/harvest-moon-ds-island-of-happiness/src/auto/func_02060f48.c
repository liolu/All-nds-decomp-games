#include "m2c.h"

s32 func_02049c08();                /* extern */
M2C_UNK func_02060fc0();             /* extern */

void func_02060f48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = func_02049c08(4, 5);
    func_02060fc0(arg0, 0);
}
