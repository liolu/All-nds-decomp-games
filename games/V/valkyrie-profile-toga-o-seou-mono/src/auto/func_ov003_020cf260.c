/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov003_020bec30();
s32 func_ov003_020beb44();
s32 func_02067800();
s32 func_02080430();
M2C_UNK func_ov003_020cef50();                /* extern */
M2C_UNK func_ov003_020cf348();           /* extern */
extern M2C_UNK data_020bd600;

s32 func_ov003_020cf260(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    if (func_ov003_020bec30(M2C_FIELD(arg0, s32 *, 0xD0)) == 0) {
        return 0;
    }
    if (func_ov003_020beb44(M2C_FIELD(arg0, s32 *, 0xD0)) != 0) {
        func_ov003_020cf348(arg0, M2C_FIELD(arg0, s32 *, 0x244));
        func_ov003_020cef50(arg0);
        return 1;
    }
    var_r1 = M2C_FIELD(arg0, s32 *, 0x240);
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x20) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x240) - 1;
        if (var_r1 < 1) {
            var_r1 = 4;
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x10) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x240) + 1;
        if (var_r1 > 4) {
            var_r1 = 1;
        }
    }
    if (var_r1 != M2C_FIELD(arg0, s32 *, 0x240)) {
        M2C_FIELD(arg0, s32 *, 0x240) = var_r1;
        func_ov003_020cf348(arg0, M2C_FIELD(arg0, s32 *, 0x244));
        func_ov003_020cef50(arg0);
        func_02067800(6, 1);
        return 1;
    }
    temp_r0 = func_02080430(arg0);
    if (temp_r0 != 0) {
        func_ov003_020cef50(arg0);
        func_02067800(3, 1);
    }
    return temp_r0;
}
