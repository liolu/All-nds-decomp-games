/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_ov053_02222238();        /* extern */
M2C_UNK func_ov053_02222310();   /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov053_022262d4;
extern M2C_UNK data_ov053_022262f8;

void func_ov053_0222227c(void) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    temp_r4 = func_020a1988(0);
    func_02001970(sp10, 0x1000);
    func_02001970(spC, 0xF33);
    func_020a20b0(temp_r4, sp10, spC);
    func_020a3818(sp20, &data_ov053_022262d4);
    func_ov053_02222238(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp20, 4, sp8, 0, 0);
    func_020a3818(sp14, &data_ov053_022262f8);
    func_ov053_02222238(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp14, 4, sp8, 0, 0);
    func_ov053_02222310(&data_ov000_02219fc8, 1, 1);
}
