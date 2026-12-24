/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a69d0();                    /* extern */
M2C_UNK func_020a6a18();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov093_0222976c;

void func_ov093_02225bb8(s32 arg0) {
    s32 spC[3];

    func_020a6a18(arg0 + 0x58, 2);
    func_020a69d0(arg0 + 0x58, 0);
    func_020b43d0(&data_021ebfe8, 0x273, 0x3C, 0xD, 0, 0, 0x3F);
    func_020a3818(spC, &data_ov093_0222976c);
    func_020ac720(arg0 + 0x40, spC, 0x100000);
}
