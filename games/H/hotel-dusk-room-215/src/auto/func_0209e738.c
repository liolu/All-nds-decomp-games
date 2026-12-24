#include "m2c.h"

s32 func_01ff89dc();                                /* extern */
s32 func_01ff8a7c();                                /* extern */
M2C_UNK func_0209dc88();                      /* extern */
M2C_UNK func_0209df74();                      /* extern */
M2C_UNK func_020d954c();                /* extern */

void func_0209e738(void *arg0) {
    func_020d954c(0, M2C_FIELD(arg0, s32 *, 0x2240));
    M2C_FIELD(arg0, s32 *, 0x2254) = func_01ff89dc();
    func_020d954c(0, M2C_FIELD(arg0, s32 *, 0x2240));
    M2C_FIELD(arg0, s32 *, 0x2258) = func_01ff8a7c();
    func_0209dc88(arg0);
    func_0209df74(arg0);
}
