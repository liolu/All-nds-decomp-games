/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020031d0();                            /* extern */
M2C_UNK func_02003280();                      /* extern */
M2C_UNK func_02003618();                      /* extern */
M2C_UNK func_020036d8();                      /* extern */
M2C_UNK func_02003718();                      /* extern */

s32 func_02004524(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;

    func_020031d0();
    func_02003280(arg0);
    func_02003618(arg0);
    func_020036d8(arg0);
    func_02003718(arg0);
    var_r0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3244) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x4AA8) == 0) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        if (var_r1_2 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
