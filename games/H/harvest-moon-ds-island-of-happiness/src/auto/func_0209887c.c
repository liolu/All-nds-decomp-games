#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_02047c04();           /* extern */
u32 func_02047dd0();                        /* extern */
M2C_UNK func_02047ee4();      /* extern */
extern M2C_UNK data_020ccd30;
extern s32 data_02115210;

void func_0209887c(void) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = data_02115210;
    temp_r4 = func_02047b4c(temp_r5, 0x285);
    if (temp_r4 >= func_02047dd0(temp_r5, 0x285)) {
        return;
    }
    if (func_02047b4c(temp_r5, 0x307) < (u32) * ((M2C_UNK *) ((s8 *) &data_020ccd30 + (temp_r4 * 4)))) {
        return;
    }
    func_02047ee4(temp_r5, 0x34D, temp_r4 + 1, 0);
    func_02047c04(temp_r5, 0x285, 1);
}
