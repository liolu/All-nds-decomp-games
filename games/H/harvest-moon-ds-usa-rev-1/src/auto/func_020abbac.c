#include "m2c.h"

s32 func_020aba38();                                /* extern */
M2C_UNK func_020ac0bc(M2C_UNK, s32);                /* extern */
s32 func_020cb5a4(M2C_UNK);                         /* extern */

void func_020abbac(void) {
    s32 temp_r4;

    temp_r4 = func_020aba38();
    func_020ac0bc(0x86, temp_r4 + func_020cb5a4(8));
}
