#include "m2c.h"

u32 func_02047b4c();                     /* extern */
M2C_UNK func_02047c04();        /* extern */
u32 func_02047dd0();                     /* extern */
M2C_UNK func_02047ee4();   /* extern */
extern M2C_UNK data_020ccce8;
extern void *data_02115210;

void func_0209869c(void) {
    u32 temp_r4;
    void *temp_r5;

    temp_r5 = data_02115210;
    temp_r4 = func_02047b4c(temp_r5, 0x283);
    if (temp_r4 >= func_02047dd0(temp_r5, 0x283)) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0x68) < (s32) * ((M2C_UNK *) ((s8 *) &data_020ccce8 + (temp_r4 * 4)))) {
        return;
    }
    func_02047ee4(temp_r5, 0x349, temp_r4 + 1, 0);
    func_02047c04(temp_r5, 0x283, 1);
}
