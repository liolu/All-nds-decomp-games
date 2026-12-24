/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffad10();                      /* extern */

void *func_0203d988(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0);
    if (var_r4 != NULL) {
        M2C_FIELD(arg0, void **, 0) =
            (void *) (var_r4 + ((M2C_FIELD(var_r4, u16 *, 0x12) * 0x28) + 0x14 + (0xC * M2C_FIELD(var_r4, u16 *, 0x10))));
        temp_r1                   = M2C_FIELD(arg0, s32 *, 4) - 1;
        M2C_FIELD(arg0, s32 *, 4) = temp_r1;
        if (temp_r1 == 0) {
            M2C_FIELD(arg0, void **, 0) = NULL;
        }
        return var_r4;
    }
    if ((var_r4 == NULL) && ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0xD)) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 8);
        func_01ffad10(arg0 + 8);
        var_r4 = temp_r4 + 0xE0;
    }
    return var_r4;
}
