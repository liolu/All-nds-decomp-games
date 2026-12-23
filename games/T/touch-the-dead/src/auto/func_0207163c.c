/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d838();                    /* extern */
s32 func_02070c20();                     /* extern */
M2C_UNK func_02071aac();                 /* extern */

s32 func_0207163c(void *arg0, s32 arg1) {
    s32 var_r6;

    var_r6 = 1;
    func_02071aac();
    if (func_02070c20(arg0, 0x2C) != 0) {
        do {
            func_0206d838(M2C_FIELD(arg0, s32 *, 0x1C), arg1);
            func_02071aac(arg0, arg1);
            var_r6 += 1;
        } while (func_02070c20(arg0, 0x2C) != 0);
    }
    return var_r6;
}
