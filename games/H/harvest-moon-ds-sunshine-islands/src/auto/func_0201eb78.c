#include "m2c.h"

M2C_UNK func_02018088();                            /* extern */
M2C_UNK func_0201ebd4();                            /* extern */
extern M2C_UNK data_020d2960;

void func_0201eb78(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (M2C_FIELD(&data_020d2960, s32 *, 0xC) != 0) {
            return;
        }
        var_r0 = 0;
        if (M2C_FIELD(&data_020d2960, s32(**)(), 0x18) != NULL) {
            var_r0 = M2C_FIELD(&data_020d2960, s32(**)(), 0x18)();
        }
        if (var_r0 != 0) {
            func_0201ebd4();
        }
        M2C_FIELD(&data_020d2960, s32 *, 0xC) = 1;
        return;
    }
    func_02018088();
}
