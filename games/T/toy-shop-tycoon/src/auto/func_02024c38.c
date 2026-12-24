/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201dfb0();                      /* extern */
M2C_UNK func_02024fb4();                      /* extern */
M2C_UNK func_020271a0();                      /* extern */
extern M2C_UNK data_0207c6e4;

void *func_02024c38(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207c6e4;
    if (*M2C_FIELD(arg0, s32 **, 8) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02024fb4(arg0);
    }
    func_0201dfb0(arg0 + 8);
    func_020271a0(arg0);
    return arg0;
}
