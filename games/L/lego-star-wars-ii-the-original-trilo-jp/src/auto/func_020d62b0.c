/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cecb4();                            /* extern */
M2C_UNK func_020d6324();                            /* extern */
extern M2C_UNK data_02118340;

void func_020d62b0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (M2C_FIELD(&data_02118340, s32 *, 0) != 0) {
            return;
        }
        var_r0                              = 1;
        M2C_FIELD(&data_02118340, s32 *, 0) = 1;
        if (M2C_FIELD(&data_02118340, s32(**)(), 4) != NULL) {
            var_r0 = M2C_FIELD(&data_02118340, s32(**)(), 4)();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020d6324();
        return;
    }
    func_020cecb4();
}
