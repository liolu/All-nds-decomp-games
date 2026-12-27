#include "m2c.h"

M2C_UNK func_02074ef0();                         /* extern */
M2C_UNK func_ov002_021bdba4();          /* extern */
M2C_UNK func_ov002_021bdcb0();          /* extern */

s32 func_ov002_021be314(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    func_02074ef0(M2C_FIELD(arg0, s32 *, 0x2C));
    func_ov002_021bdba4(M2C_FIELD(arg0, s32 *, 0x24), arg1);
    var_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0x34) > 0) {
        do {
            func_ov002_021bdcb0(var_r4, arg1);
            var_r5 += 1;
            var_r4 += 0x28;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s8 *, 0x34));
    }
    return 1;
}
