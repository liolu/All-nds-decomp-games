/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20b0();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_ov098_02225b94();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov098_0222d368;

void func_ov098_022262f8(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r5;

    func_020a3818(sp14, &data_ov098_0222d368);
    func_ov098_02225b94(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp14, 6, sp8, 0, 0);
    temp_r5 = func_020a1988(0);
    func_02001970(sp10, 0xA000);
    func_02001970(spC, 0xB33);
    func_020a20b0(temp_r5, sp10, spC);
    if (func_020a74d8(arg0 + 0xE8) != 0) {
        func_020a72ac(arg0 + 0xE8, 0);
    }
}
