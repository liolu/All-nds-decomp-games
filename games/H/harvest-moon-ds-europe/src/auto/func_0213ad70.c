#include "m2c.h"

s32 func_02139834();                                /* extern */
M2C_UNK func_02139848(s32);                         /* extern */
M2C_UNK func_0213af2c(M2C_UNK);                     /* extern */

void func_0213ad70(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02139834();
    func_0213af2c(arg1);
    func_02139848(temp_r4);
}
