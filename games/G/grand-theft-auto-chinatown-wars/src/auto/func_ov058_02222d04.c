/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222d250;
extern M2C_UNK data_ov058_0222d28c;

void func_ov058_02222d04(void) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov058_0222d250);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020a3818(sp0, &data_ov058_0222d28c);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
}
