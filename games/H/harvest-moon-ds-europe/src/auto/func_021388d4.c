#include "m2c.h"

M2C_UNK func_02138924();                            /* extern */
s32 func_02139834();                                /* extern */
M2C_UNK func_02139848(s32);                         /* extern */

void func_021388d4(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02139834();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02138924();
    func_02139848(temp_r4);
}
