/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02014a5c();                            /* extern */
extern void *data_020ca580;

s32 func_02014928(void *arg0) {
    s32 var_r0;

    func_02014a5c();
    var_r0 = M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x100000;
    if (var_r0 != 0) {
        var_r0                      = 0;
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
    }
    return var_r0;
}
