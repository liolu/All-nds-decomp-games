/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020aa9e0();              /* extern */
M2C_UNK func_020bf9dc();              /* extern */
M2C_UNK func_020c0730();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov050_0222a3d0;

void func_ov050_022261b0(s32 arg0) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];

    func_020bf9dc(&data_021ebfe9, 0);
    func_020c0730(&data_021ebfe9, 0);
    (*(s32 *) spC) = 0xFFFFFEF2;
    func_020a3818(sp10, &data_ov050_0222a3d0);
    func_02018054(arg0 + 0x4E8, sp10, spC, 1, 0xB, 2);
    func_02002008(sp8, 3);
    func_020aa9e0(arg0 + 0x4E8, sp8);
}
