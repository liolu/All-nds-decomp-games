/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020622d8();                                /* extern */
s32 func_0206260c();                                /* extern */
u32 func_02062a20();                           /* extern */
M2C_UNK func_02063458();                         /* extern */
M2C_UNK func_02063c08();                    /* extern */
M2C_UNK func_0206d87c();                         /* extern */
M2C_UNK func_02092bd4();            /* extern */
M2C_UNK func_02092bfc();          /* extern */
extern void *data_020c4338;

s32 func_02062e80(u16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 var_r4;

    if (arg0 == NULL) {
        return 0;
    }
    if ((func_020622d8() != 0) || (M2C_FIELD(data_020c4338, s32 *, 0x24) != 0)) {
        return 0;
    }
    M2C_FIELD(data_020c4338, s32 *, 0x70) = arg2;
    M2C_FIELD(data_020c4338, s32 *, 0x74) = arg3;
    if ((arg0 == NULL) || (*arg0 == 0)) {
        var_r4 = 0;
    } else {
        func_02092bd4(0, data_020c4338 + 0x2E, 0x34);
        if (func_02062a20(arg0) <= 0x19U) {
            var_r4 = func_02062a20(arg0);
        } else {
            var_r4 = 0x19;
        }
        func_02092bfc(arg0, data_020c4338 + 0x2E, var_r4 * 2);
    }
    M2C_FIELD((data_020c4338 + (var_r4 * 2)), s16 *, 0x2E) = 0;
    if (func_0206260c() != 4) {
        func_02063c08(2, 0xFFFF1596);
        return 1;
    }
    func_02063458(1);
    func_0206d87c(M2C_FIELD(data_020c4338, s32 *, 0x68));
    return 1;
}
