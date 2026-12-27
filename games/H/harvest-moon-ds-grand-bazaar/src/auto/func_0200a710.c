#include "m2c.h"

M2C_UNK func_020bb270();                     /* extern */
M2C_UNK func_020bb298();                   /* extern */
s32 func_020c603c();                         /* extern */
s32 func_020c6050();                         /* extern */
s32 func_02131510();               /* extern */
s32 func_021315c0();                             /* extern */
M2C_UNK func_021315e8();                /* extern */
extern s32 data_02156384;
extern M2C_UNK data_0215638c;
extern s32 data_021563d4;

void func_0200a710(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    func_020bb270(2);
    func_020bb298(&data_0215638c);
    temp_r4       = func_020c603c(0) & ~0x1F;
    temp_r0       = (func_020c6050(0) + 0x1F) & ~0x1F;
    temp_r0_2     = func_02131510(temp_r0, temp_r4 - temp_r0, 0);
    data_021563d4 = temp_r0_2;
    func_021315e8(temp_r0_2, 1);
    data_02156384 = func_021315c0(data_021563d4);
}
