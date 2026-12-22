/* compiler: 1.2/b56 */
#include "m2c.h"

s16 func_02003030();                    /* extern */
M2C_UNK func_020c5f30();              /* extern */

void func_020c5e84(void *arg0, void *arg1) {
    s16 var_r0_2;
    s32 var_r0;
    s32 var_r0_3;
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_02003030(temp_r0 - 1, 0xA) + 1;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = func_02003030(M2C_FIELD(arg0, s16 *, 0xC) * var_r0, 0xA);
    func_020c5f30(arg1, arg0);
    var_r0_2 = M2C_FIELD(arg1, s16 *, 8);
    if ((s32) var_r0_2 < 0) {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        var_r0_3 = 0;
    } else {
        var_r0_3 = func_02003030(var_r0_2 - 1, 0xA) + 1;
    }
    M2C_FIELD(arg1, s16 *, 0xC) = func_02003030(M2C_FIELD(arg1, s16 *, 0xC) * var_r0_3, 0xA);
    func_020c5f30(arg0, arg1);
}
