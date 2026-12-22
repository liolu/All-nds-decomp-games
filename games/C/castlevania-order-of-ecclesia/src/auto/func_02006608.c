#include "m2c.h"

M2C_UNK func_0200604c();                            /* extern */
s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */

void func_02006608(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02007dd0();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0200604c();
    func_02007de4(temp_r4);
}
