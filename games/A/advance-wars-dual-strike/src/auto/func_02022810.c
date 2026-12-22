/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021cf8(); /* extern */
s32 func_02022290();                          /* extern */
M2C_UNK func_020224a0();                      /* extern */

s32 func_02022810(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_ip;
    s32 var_r0;

    var_ip = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return var_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_020224a0(arg0);
        var_ip = M2C_FIELD(arg0, u8 *, 0x21) << 9;
    }
    func_02021cf8(M2C_FIELD(arg0, u16 *, 0x1E), arg1 | var_ip, arg2, M2C_FIELD(arg0, s32 *, 0x10),
                  M2C_FIELD(arg0, s32 *, 0x24), 0);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x20) & 1;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02022290(arg0);
}
