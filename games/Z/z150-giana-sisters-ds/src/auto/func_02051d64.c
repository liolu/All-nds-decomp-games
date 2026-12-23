/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK **func_020396c4();                       /* extern */
M2C_UNK func_02050e90();             /* extern */
M2C_UNK func_02051d4c();             /* extern */
extern M2C_UNK data_02060e00;

M2C_UNK **func_02051d64(s32 arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020396c4(0x2C);
    if (temp_r0 != NULL) {
        func_02050e90(temp_r0, 2);
        *temp_r0 = &data_02060e00;
    }
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_02051d4c(arg0, temp_r0);
    return temp_r0;
}
