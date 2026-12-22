/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020685ec();                      /* extern */

void func_02068900(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x1C) == 1) {
        M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 0x24)(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0xC));
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8);
    }
    if ((var_r0 != 2) && (var_r0 != 4)) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    func_020685ec(arg0);
}
