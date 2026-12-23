/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202210c();                      /* extern */
M2C_UNK func_02075f84();          /* extern */
M2C_UNK func_02078b34();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020a26cc;
extern M2C_UNK data_020a26f0;

void *func_0200bdb8(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a26cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a26f0;
    if (!(4 & M2C_FIELD(arg0, u8 *, 0x50))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02078b34(arg0 + 0x7C);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1B0);
    if (temp_r1 != -1) {
        func_02075f84((s16) temp_r1, 0, 0, 0);
    }
    func_0202210c(arg0);
    func_02083040(arg0);
    return arg0;
}
