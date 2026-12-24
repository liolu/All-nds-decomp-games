/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_ov103_02222360();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov103_0222ddb0;

void func_ov103_022223f4(void) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    func_020a3818(sp14, &data_ov103_0222ddb0);
    func_ov103_02222360(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp14, 7, sp8, 1, 0xF0);
    temp_r4 = func_020a1988(0);
    func_02001970(sp10, 0x2000);
    func_02001970(spC, 0xB33);
    func_020a20b0(temp_r4, sp10, spC);
}
