/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
void *func_02055564();                           /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_0201fb20(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r1 == 0) {
        return 0;
    }
    var_r4 = 1;
    if ((temp_r1 >= 0x5E) && (temp_r1 <= 0x80)) {
        func_02076048(M2C_FIELD(func_02055564(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x1C)), s16 *, 0x100), 0, 0);
        if (func_01ffba00() == 0) {
            var_r4 = 0;
        }
    }
    func_02076048(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 8), 0, 0);
    if (func_01ffba00() != 0) {
        func_02076048(0x1570, 0, 0);
        if ((func_01ffba00() != 0) && (var_r4 != 0)) {
            return 1;
        }
    }
    return 0;
}
