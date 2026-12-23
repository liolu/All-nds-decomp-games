/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bd28();           /* extern */
void *func_0204e030();            /* extern */
extern M2C_UNK data_02148ad8;

void *func_020b303c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0204e030(1, 0, 0x14, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4) = arg0;
        M2C_FIELD(temp_r0, s32 *, 8) = arg1;
        func_0201bd28(&data_02148ad8, temp_r0);
        return temp_r0;
    }
    return NULL;
}
