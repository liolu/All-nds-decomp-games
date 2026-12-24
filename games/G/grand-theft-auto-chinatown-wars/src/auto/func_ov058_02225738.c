/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b7d44();                    /* extern */
M2C_UNK func_020b7d60();              /* extern */
M2C_UNK func_020b89f4();                         /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
M2C_UNK func_ov058_02225820();              /* extern */
M2C_UNK func_ov058_02225828();                   /* extern */
M2C_UNK func_ov058_02225838();              /* extern */
M2C_UNK func_ov058_0222585c();   /* extern */
M2C_UNK func_ov058_02225870();         /* extern */
M2C_UNK func_ov058_02225894();         /* extern */
M2C_UNK func_ov058_022258b8();        /* extern */
M2C_UNK func_ov058_022258c4(); /* extern */
extern M2C_UNK data_ov058_0222d5e4;

void func_ov058_02225738(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 var_r4;

    func_ov058_02225814(sp14, arg0 + 0x1C);
    func_020ad194(sp14);
    func_02016c68(sp14);
    func_020b89f4(arg0 + 0xD0);
    var_r4 = 0;
    do {
        func_ov058_02225820(arg0 + 0xE0, var_r4);
        func_020ad194();
        var_r4 += 1;
    } while (var_r4 < 2);
    func_020b7d44(arg0 + 0xD0, 0);
    func_02001970(sp10, 0xDEB);
    func_020b7d60(arg0 + 0xD0, sp10);
    func_ov058_02225828(arg0 + 0x140);
    func_ov058_02225838(arg0 + 0x140, arg0 + 0xD0);
    func_02001970(spC, 0x1000);
    func_ov058_0222585c(arg0 + 0x140, 0, spC);
    func_ov058_02225870(arg0 + 0x140, 0xF, 1);
    func_ov058_02225894(arg0 + 0x140, 0x20000000, 1);
    func_02002008(sp8, 2);
    func_ov058_022258b8(arg0 + 0x140, sp8);
    func_ov058_022258c4(arg0 + 0x140, 7, &data_ov058_0222d5e4, 1, 0, 0);
}
