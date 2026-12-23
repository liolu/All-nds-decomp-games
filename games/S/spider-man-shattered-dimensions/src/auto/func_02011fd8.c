/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_0203a028();           /* extern */
extern M2C_UNK data_0211f32c;
extern M2C_UNK data_02159858;

void func_02011fd8(s32 arg0) {
    s32 *temp_r0;

    temp_r0 = func_0203a028(&data_02159858, &data_0211f32c);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
