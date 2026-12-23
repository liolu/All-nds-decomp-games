/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020a6ee4();                           /* extern */
void *func_020aa4c8();                   /* extern */
extern s32 data_02148910;

void *func_0205aaf4(s32 arg0) {
    void *temp_r0;
    void *var_r0;

    temp_r0 = func_020a6ee4(data_02148910);
    if ((M2C_FIELD(temp_r0, s32 *, 0x24) != 2) || (var_r0 = func_020aa4c8(temp_r0, arg0), (var_r0 == NULL)) ||
        (M2C_FIELD(var_r0, s32 *, 0x24) != 0x19)) {
        var_r0 = NULL;
    }
    return var_r0;
}
