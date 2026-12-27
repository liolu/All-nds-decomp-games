/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201a598();                   /* extern */
M2C_UNK func_0201c7d0();                     /* extern */
s32 func_02028410();                         /* extern */
s32 func_02028424();                         /* extern */
s32 func_020334d0();               /* extern */
s32 func_02033584();                             /* extern */
M2C_UNK func_020335ac();                /* extern */
extern M2C_UNK *data_0203b298;
extern s32 data_0203b92c;
extern M2C_UNK data_0203b934;
extern s32 data_0203b97c;

void func_0200a30c(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_0201c7d0(2);
    func_0201a598(&data_0203b934);
    data_0203b298 = &data_0203b934;
    temp_r5       = func_02028410(0) & ~0x1F;
    temp_r0       = (func_02028424(0) + 0x1F) & ~0x1F;
    temp_r0_2     = func_020334d0(temp_r0, temp_r5 - temp_r0, 0);
    data_0203b97c = temp_r0_2;
    func_020335ac(temp_r0_2, 1);
    data_0203b92c = func_02033584(data_0203b97c);
}
