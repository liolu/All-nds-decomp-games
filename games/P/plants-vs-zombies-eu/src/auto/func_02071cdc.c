/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206692c();               /* extern */
s32 func_0206e8cc();                          /* extern */
s32 func_0207b084();                             /* extern */

void func_02071cdc(void *arg0) {
    s32 temp_r1;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r7 = M2C_FIELD(arg0, s32 *, 0x24);
    var_r6 = 1;
    var_r4 = 0x49BB0;
    if (var_r7 == 0x30) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x128);
        if (temp_r1 != -1) {
            var_r7 = temp_r1;
        }
    }
    if (func_0206e8cc(M2C_FIELD(arg0, void **, 0)) != 0) {
        var_r4 = 0x4A768;
    } else if (var_r7 == 0x1E) {
        var_r6 = 2;
    } else if (func_0207b084(var_r7) != 0) {
        var_r6 = 3;
    } else if (var_r7 == 0x21) {
        var_r6 = 0;
    } else if ((var_r7 == 0x10) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x658) != 0x2B)) {
        var_r6 = 0;
    }
    if (var_r6 == 0) {
        func_0206692c(var_r4, M2C_FIELD(arg0, s32 *, 0x1C), 9 - M2C_FIELD(arg0, s32 *, 0x28));
        return;
    }
    func_0206692c(var_r4, M2C_FIELD(arg0, s32 *, 0x1C), ((var_r6 * 5) + 0x320) - M2C_FIELD(arg0, s32 *, 8));
}
