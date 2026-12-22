/* compiler: dsi/1.1 */
#include "m2c.h"

s8 func_0205963c();             /* extern */
s32 func_0206e8cc();                             /* extern */
s32 func_0206e944();                             /* extern */
s32 func_0206f458();                             /* extern */
M2C_UNK func_ov000_021e4e20();                   /* extern */

void func_02056588(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s8 temp_r0;
    void *temp_r1;

    if (func_0206e944(M2C_FIELD(arg0, s32 *, 0xB8)) != 0) {
        func_ov000_021e4e20(M2C_FIELD(arg0, s32 *, 0x198));
        return;
    }
    if ((func_0206e8cc(M2C_FIELD(arg0, s32 *, 0xB8)) != 0) && (func_0206f458(M2C_FIELD(arg0, s32 *, 0xB8)) == 0)) {
        func_ov000_021e4e20(M2C_FIELD(arg0, s32 *, 0x198));
        return;
    }
    var_r4 = 0;
    do {
        temp_r0 = func_0205963c(arg0, var_r4, arg1);
        temp_r1 = arg0 + var_r4 + 0x5000;
        var_r4 += 1;
        M2C_FIELD(temp_r1, s8 *, 0xA6C) = temp_r0;
    } while (var_r4 < 0x22);
}
