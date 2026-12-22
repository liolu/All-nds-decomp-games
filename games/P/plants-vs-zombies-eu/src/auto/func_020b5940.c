/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ff86e4();      /* extern */
s32 func_01ff991c();                                /* extern */
M2C_UNK func_0202f09c();                    /* extern */
extern void *data_021090f0;

void func_020b5940(s32 arg0, void *arg1) {
    s32 var_r1;

    if ((M2C_FIELD(arg1, s32 *, 8) != 0) && (M2C_FIELD(arg1, s32 *, 0xC) != 0)) {
        func_01ff86e4(0, 0x405FC000, M2C_FIELD(data_021090f0, s32 *, 0x74), M2C_FIELD(data_021090f0, s32 *, 0x78));
        var_r1 = func_01ff991c();
        if (var_r1 == 0) {
            var_r1 = 1;
        }
        func_0202f09c(M2C_FIELD(arg1, s32 *, 0xC), var_r1);
    }
}
