/* compiler: 1.2/base */
#include "m2c.h"

void *func_02066f5c();                  /* extern */
M2C_UNK func_02066f74();                 /* extern */
extern M2C_UNK data_0226c0a8;

s32 func_020732fc(s32 arg0, void *arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5 = (arg0 * 0x1C) + (s32) &data_0226c0a8;
    temp_r0 = func_02066f5c(temp_r5 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02066f74(temp_r5 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    return M2C_FIELD(temp_r0, s32 *, 8);
}
