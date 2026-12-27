#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_02047c04();           /* extern */
u32 func_02047dd0();                        /* extern */
M2C_UNK func_02047ee4();      /* extern */
extern M2C_UNK data_020ccd4c;
extern s32 data_02115210;

void func_02098aac(void) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = data_02115210;
    temp_r4 = func_02047b4c(temp_r5, 0x286);
    if (temp_r4 >= func_02047dd0(temp_r5, 0x286)) {
        return;
    }
    if (func_02047b4c(temp_r5, 0x30A) < (u32) * ((M2C_UNK *) ((s8 *) &data_020ccd4c + (temp_r4 * 4)))) {
        return;
    }
    func_02047ee4(temp_r5, 0x351, temp_r4 + 1, 0);
    func_02047c04(temp_r5, 0x286, 1);
}
