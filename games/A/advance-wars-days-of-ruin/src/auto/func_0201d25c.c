#include "m2c.h"

M2C_UNK func_02005da4();                     /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
s32 func_0201d0f4();                                /* extern */

void func_0201d25c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0                      = func_0201d0f4();
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
    M2C_FIELD(arg0, s8 *, 8)     = 1;
    temp_r4                      = func_0200751c();
    M2C_FIELD(arg0, s32 *, 4)    = 1;
    func_02005da4(0);
    func_02007530(temp_r4);
}
