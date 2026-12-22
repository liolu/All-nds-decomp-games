/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201b37c();              /* extern */
M2C_UNK func_0202cbd4();       /* extern */

void func_0201d030(void *arg0, s32 arg1) {
    void *var_r4;

    if (arg1 == 0) {
        func_0202cbd4(M2C_FIELD(arg0, s32 *, 0x34), 0, 0x780);
        var_r4 = M2C_FIELD(arg0, void **, 0xF10);
    } else {
        func_0202cbd4(M2C_FIELD(arg0, s32 *, 0x38), 0, 0x780);
        var_r4 = M2C_FIELD(arg0, void **, 0xF20);
    }
    if (M2C_FIELD(var_r4, s32 *, 4) != -1) {
        do {
            if (((u32) (M2C_FIELD(var_r4, s32 *, 8) << 0xE) >> 0x1D) == 0) {
                func_0201b37c(arg0, var_r4);
            }
            var_r4 = M2C_FIELD(var_r4, void **, 4);
        } while (M2C_FIELD(var_r4, s32 *, 4) != -1);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 2);
}
