/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov058_0222d28c;

void func_ov058_02222e34(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov058_0222d28c);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    func_02016c80(arg0 + 0x68);
}
