/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
s32 func_020e4a64();                                /* extern */
u32 func_020e4eb4();                           /* extern */
M2C_UNK func_020e5910();                         /* extern */
M2C_UNK func_020e60c0();                    /* extern */
M2C_UNK func_020ef7fc();                         /* extern */
M2C_UNK func_02115458();            /* extern */
M2C_UNK func_02115470();          /* extern */
extern void *data_0215fe70;

s32 func_020e5314(u16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 var_r4;

    if (arg0 == NULL) {
        return 0;
    }
    if ((func_020e4768() != 0) || (M2C_FIELD(data_0215fe70, s32 *, 0x24) != 0)) {
        return 0;
    }
    M2C_FIELD(data_0215fe70, s32 *, 0x70) = arg2;
    M2C_FIELD(data_0215fe70, s32 *, 0x74) = arg3;
    if ((arg0 == NULL) || (*arg0 == 0)) {
        var_r4 = 0;
    } else {
        func_02115458(0, data_0215fe70 + 0x2E, 0x34);
        if (func_020e4eb4(arg0) <= 0x19U) {
            var_r4 = func_020e4eb4(arg0);
        } else {
            var_r4 = 0x19;
        }
        func_02115470(arg0, data_0215fe70 + 0x2E, var_r4 * 2);
    }
    M2C_FIELD((data_0215fe70 + (var_r4 * 2)), s16 *, 0x2E) = 0;
    if (func_020e4a64() != 4) {
        func_020e60c0(2, 0xFFFF1596);
        return 1;
    }
    func_020e5910(1);
    func_020ef7fc(M2C_FIELD(data_0215fe70, s32 *, 0x68));
    return 1;
}
