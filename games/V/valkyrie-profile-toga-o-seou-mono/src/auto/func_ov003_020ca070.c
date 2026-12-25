/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov003_020bec30();
s32 func_ov003_020beb44();
void func_ov003_020c9e7c();
s32 func_02067800();
s32 func_02080430();
M2C_UNK func_ov003_020ca154();       /* extern */
extern M2C_UNK data_020bd600;

s32 func_ov003_020ca070(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r2;

    if (func_ov003_020bec30(M2C_FIELD(arg0, s32 *, 0xCC)) == 0) {
        return 0;
    }
    if (func_ov003_020beb44(M2C_FIELD(arg0, s32 *, 0xCC)) != 0) {
        func_ov003_020ca154(arg0, 0);
        func_ov003_020c9e7c(arg0);
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xF4);
    var_r2  = temp_r1;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x20) {
        var_r2 = temp_r1 - 1;
        if (var_r2 < 1) {
            var_r2 = 5;
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x10) {
        var_r2 = temp_r1 + 1;
        if (var_r2 > 5) {
            var_r2 = 1;
        }
    }
    if (var_r2 != temp_r1) {
        M2C_FIELD(arg0, s32 *, 0xF4) = var_r2;
        func_ov003_020ca154(arg0, 0);
        func_ov003_020c9e7c(arg0);
        func_02067800(6, 1);
        return 1;
    }
    temp_r0 = func_02080430(arg0);
    if (temp_r0 != 0) {
        func_ov003_020c9e7c(arg0);
        func_02067800(3, 1);
    }
    return temp_r0;
}
