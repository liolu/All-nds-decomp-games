#include "m2c.h"

M2C_UNK func_ov002_0218f3b0();          /* extern */
M2C_UNK func_ov002_02190dbc();          /* extern */

void func_ov002_021913bc(void *arg0, M2C_UNK arg1) {
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;

    var_r6 = 0;
    var_r7 = 0;
    do {
        func_ov002_0218f3b0(M2C_FIELD(arg0, s32 *, 0x1C) + var_r7, arg1);
        var_r6 += 1;
        var_r7 += 0x20;
    } while (var_r6 < 4);
    var_r6_2 = 0;
    var_r7_2 = 0;
    do {
        func_ov002_0218f3b0(M2C_FIELD(arg0, s32 *, 0x20) + var_r7_2, arg1);
        var_r6_2 += 1;
        var_r7_2 += 0x144;
    } while (var_r6_2 < 0x1E);
    func_ov002_02190dbc(M2C_FIELD(arg0, s32 *, 0x24), arg1);
}
