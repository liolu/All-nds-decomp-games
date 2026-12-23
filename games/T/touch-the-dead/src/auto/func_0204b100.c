/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056cd8();                    /* extern */

void func_0204b100(void *arg0, s8 arg1) {
    s8 var_r4;

    var_r4 = arg1;
    if (var_r4 == -1) {
        var_r4 = M2C_FIELD(arg0, s8 *, 0x130) + 1;
    }
    if ((s32) var_r4 >= 1) {
        func_02056cd8(M2C_FIELD(arg0, s32 *, 0x160), 0x2000);
        func_02056cd8(M2C_FIELD(arg0, s32 *, 0x17C), 0x2000);
    }
    if ((s32) var_r4 >= 2) {
        M2C_FIELD(arg0, s8 *, 0x131) = 1;
    }
    if ((s32) var_r4 >= 3) {
        M2C_FIELD(arg0, s8 *, 0x136) = 4;
        M2C_FIELD(arg0, s8 *, 0x184) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x130) = var_r4;
}
