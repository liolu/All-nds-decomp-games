#include "m2c.h"

u32 func_02047b4c();                        /* extern */
M2C_UNK func_02047c04();       /* extern */
u32 func_02047dd0();                    /* extern */
M2C_UNK func_02047ee4();      /* extern */
extern M2C_UNK data_020ccd68;
extern s32 data_02115210;

s32 func_02098b34(void) {
    s32 temp_r5;
    u32 temp_r4;

    temp_r5 = data_02115210;
    temp_r4 = func_02047b4c(temp_r5, 0x288);
    if (temp_r4 >= func_02047dd0(temp_r5, 0x288)) {
        return 0;
    }
    if (func_02047b4c(temp_r5, 0x309) < (u32) * ((M2C_UNK *) ((s8 *) &data_020ccd68 + (temp_r4 * 4)))) {
        return 0;
    }
    func_02047ee4(temp_r5, 0x353, temp_r4 + 1, 0);
    func_02047c04(temp_r5, 0x288, 1);
    return 1;
}
