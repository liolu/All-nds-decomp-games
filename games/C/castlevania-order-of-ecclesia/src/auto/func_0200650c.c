#include "m2c.h"

M2C_UNK func_02006550();                      /* extern */
s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */

void func_0200650c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02007dd0();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_02006550(arg0 + 0x9C);
    }
    func_02007de4(temp_r4);
}
