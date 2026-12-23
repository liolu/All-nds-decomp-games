/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_02031110(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x66);
    if (temp_r0 != 0) {
        var_r4 = 0;
        func_02076048(temp_r0, 0, 0);
        if (func_01ffba00() != 0) {
            func_02076048(M2C_FIELD(arg0, s16 *, 0x64), 0, 0);
            if (func_01ffba00() != 0) {
                var_r4 = 1;
            }
        }
        return var_r4;
    }
    func_02076048(M2C_FIELD(arg0, s16 *, 0x64), 0, 0);
    if (func_01ffba00() != 0) {
        return 1;
    }
    return 0;
}
