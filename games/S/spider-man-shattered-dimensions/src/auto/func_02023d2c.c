/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02039fc4();           /* extern */
extern M2C_UNK data_0211f3e0;

void func_02023d2c(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0 != 0) {
        temp_r0_2 = func_02039fc4(temp_r0, &data_0211f3e0, 0);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, s32 *, 0xAC) = arg1;
        }
    }
}
