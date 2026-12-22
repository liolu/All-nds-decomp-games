#include "m2c.h"

M2C_UNK func_0200ecf4();                            /* extern */
M2C_UNK func_020175a0();                            /* extern */
extern M2C_UNK data_020a88c0;

void func_02017544(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (M2C_FIELD(&data_020a88c0, s32 *, 0xC) != 0) {
            return;
        }
        var_r0 = 0;
        if (M2C_FIELD(&data_020a88c0, s32(**)(), 0x18) != NULL) {
            var_r0 = M2C_FIELD(&data_020a88c0, s32(**)(), 0x18)();
        }
        if (var_r0 != 0) {
            func_020175a0();
        }
        M2C_FIELD(&data_020a88c0, s32 *, 0xC) = 1;
        return;
    }
    func_0200ecf4();
}
