/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020c02d0();         /* extern */
M2C_UNK func_ov088_02226124();        /* extern */
M2C_UNK func_ov088_02226ff8();             /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov088_02229e00;
extern M2C_UNK data_ov088_02229f50;

void func_ov088_02226f88(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a719c(&data_021ec67c, 1);
    func_020a3818(spC, &data_ov088_02229e00);
    func_020abe24(&data_021ec67c, spC, 1, 1);
    func_020a3818(sp0, &data_ov088_02229f50);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
    func_02016c80(arg0 + 0x5C);
    func_ov088_02226124(&data_ov000_02219fc8, 1);
    func_ov088_02226ff8(&data_ov000_02219fc8);
    func_020c02d0(&data_021ebfe9, 0xB, 1);
}
