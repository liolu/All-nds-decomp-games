/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d1cc;

void func_ov108_0222468c(void) {
    s32 spC[3];

    func_020b43d0(&data_021ebfe8, 0x17E, 0x3C, 0xD, 0, 0, 0x3F);
    func_020a719c(&data_021ec67c, 0);
    func_020ad194(&data_021ec67c);
    func_020a3818(spC, &data_ov108_0222d1cc);
    func_020a7564(&data_021ec67c, spC);
}
