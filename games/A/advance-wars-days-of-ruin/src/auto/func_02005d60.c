#include "m2c.h"

M2C_UNK func_02005da4();                      /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */

void func_02005d60(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0200751c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_02005da4(arg0 + 0x9C);
    }
    func_02007530(temp_r4);
}
