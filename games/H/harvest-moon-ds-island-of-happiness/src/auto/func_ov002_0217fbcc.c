#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097fc8();                                /* extern */
s32 func_ov002_021825d4();                       /* extern */
s32 func_ov002_02182bd4();     /* extern */
s32 func_ov002_02182e84();                       /* extern */

void func_ov002_0217fbcc(void *arg0) {
    M2C_UNK var_r4;

    if (func_02097fc8() == 0) {
        return;
    }
    var_r4 = 1;
    if ((func_ov002_02182e84(M2C_FIELD(arg0, s32 *, 0x10)) == 5) && (func_ov002_021825d4(M2C_FIELD(arg0, s32 *, 0x10)) == 2)) {
        var_r4 = 0;
    }
    if (func_ov002_02182bd4(M2C_FIELD(arg0, s32 *, 0x10), 1, var_r4) == 0) {
        return;
    }
    func_02057084(0x66, 2);
}
