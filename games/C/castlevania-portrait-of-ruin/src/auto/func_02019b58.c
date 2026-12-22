/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();             /* extern */
M2C_UNK func_ov003_02293528();                      /* extern */
s32 func_ov003_02294300();                          /* extern */

void func_02019b58(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        if (func_ov003_02294300() != 0) {
            func_ov003_02294300();
            func_ov003_02293528();
            M2C_FIELD(arg0, s32 *, 0x1AEC) = 0;
        }
    }
    func_0201b9c8(arg0, 0x2A);
}
