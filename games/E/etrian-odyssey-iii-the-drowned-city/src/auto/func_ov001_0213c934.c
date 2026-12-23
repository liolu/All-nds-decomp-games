/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02040dbc();                                /* extern */
M2C_UNK func_0204111c();             /* extern */

void func_ov001_0213c934(void *arg0, M2C_UNK arg1) {
    s16 var_r0;

    if (func_02040dbc() != 0) {
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) (M2C_FIELD(arg0, s16 *, 0x22) + 1);
        var_r0                       = M2C_FIELD(arg0, s16 *, 0x22);
        if ((s32) var_r0 <= 0) {
            var_r0 = 0;
        } else if ((s32) var_r0 >= 0x64) {
            var_r0 = 0x64;
        }
        M2C_FIELD(arg0, s16 *, 0x22) = var_r0;
    }
    func_0204111c(arg0, arg1);
}
