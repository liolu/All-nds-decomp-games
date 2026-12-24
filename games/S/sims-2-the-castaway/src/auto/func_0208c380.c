#include "m2c.h"

M2C_UNK func_02079200();                            /* extern */
M2C_UNK func_02079270(s32, s32, s32);               /* extern */
M2C_UNK func_020793d4();                            /* extern */
s32 func_02095fdc(s32);                             /* extern */
s32 func_02096004(s32);                             /* extern */

void func_0208c380(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0) == -1) {
        return;
    }
    temp_r5 = func_02095fdc(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r4 = func_02096004(M2C_FIELD(arg0, s32 *, 0x18));
    if (temp_r5 == 0) {
        return;
    }
    func_020793d4();
    func_02079270(temp_r5, M2C_FIELD(arg0, s32 *, 0), temp_r4);
    func_02079200();
}
