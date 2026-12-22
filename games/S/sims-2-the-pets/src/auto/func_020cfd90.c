/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ba0d0();                            /* extern */
M2C_UNK func_020ba128();               /* extern */
M2C_UNK func_020ba19c();                            /* extern */
s32 func_020d9d14();                    /* extern */
s32 func_020db094();                             /* extern */

void func_020cfd90(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        return;
    }
    temp_r5 = func_020db094(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r4 = func_020d9d14(M2C_FIELD(arg0, s32 *, 0x18), 3);
    if (temp_r5 == 0) {
        return;
    }
    func_020ba19c();
    func_020ba128(temp_r5, M2C_FIELD(arg0, s32 *, 4), temp_r4);
    func_020ba0d0();
}
