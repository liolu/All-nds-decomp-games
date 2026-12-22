#include "m2c.h"

M2C_UNK func_02007958();                            /* extern */
M2C_UNK func_0201926c();                            /* extern */
extern M2C_UNK data_02136ca0;

void func_02019210(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (M2C_FIELD(&data_02136ca0, s32 *, 0xC) != 0) {
            return;
        }
        var_r0 = 0;
        if (M2C_FIELD(&data_02136ca0, s32(**)(), 0x18) != NULL) {
            var_r0 = M2C_FIELD(&data_02136ca0, s32(**)(), 0x18)();
        }
        if (var_r0 != 0) {
            func_0201926c();
        }
        M2C_FIELD(&data_02136ca0, s32 *, 0xC) = 1;
        return;
    }
    func_02007958();
}
