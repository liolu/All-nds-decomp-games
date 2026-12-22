/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010ccc();                       /* extern */
s32 func_02011900();                       /* extern */
M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
extern M2C_UNK data_021dc1c0;
extern M2C_UNK data_021dd880;
extern M2C_UNK func_020c62c8;

void func_020c6b0c(void) {
    s32 var_r0;

    if ((M2C_FIELD(&data_021dc1c0, s32 *, 0x1C) == 5) && (func_02011900(&data_021dd880) != 0)) {
        func_020c5284();
    }
    func_020c520c(3);
    if (func_02010ccc(&func_020c62c8) == 2) {
        var_r0 = 1;
    } else {
        func_020c5284();
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    func_020c520c(0xA);
}
