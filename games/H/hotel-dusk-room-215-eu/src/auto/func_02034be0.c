#include "m2c.h"

s32 func_020394d8();                             /* extern */
M2C_UNK func_0209d0d0();                      /* extern */

void func_02034be0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x118) = func_020394d8(M2C_FIELD(arg0, s32 *, 0xCC) + 0x348);
    func_0209d0d0(arg0 + 0x110);
}
