/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();            /* extern */
s32 func_02031844();                /* extern */
s32 func_02031874();                /* extern */

s32 func_020c7b08(void *arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4  = 1;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r2 == -1) && (M2C_FIELD(arg0, s32 *, 0x28) == -1)) {
        return 1;
    }
    if (temp_r2 != -1) {
        if (func_02031844(0, 0x22) != 0) {
            if (func_02031874(0, 0x22) != 0) {
                func_020310cc(0, 0x22);
            }
        } else {
            var_r4 = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != -1) {
        if (func_02031844(0, 0x24) != 0) {
            if (func_02031874(0, 0x24) != 0) {
                func_020310cc(0, 0x24);
            }
        } else {
            var_r4 = 0;
        }
    }
    return var_r4;
}
