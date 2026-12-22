/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff8488(); /* extern */
M2C_UNK func_01ff87cc();        /* extern */
s32 func_0202da58();                             /* extern */
s32 func_0203152c();                             /* extern */

void func_02042790(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    if (func_0202da58(arg1) == 0) {
        return;
    }
    func_01ff8488(arg0 + 0x110, 0, func_0203152c(arg1), 0, 0xC00);
    func_01ff87cc(arg0 + 0x110, M2C_FIELD(arg0, s32 *, 0xD8), 0x5400);
}
