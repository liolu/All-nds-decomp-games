/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aaa38();              /* extern */
M2C_UNK func_ov051_02228af8();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov051_02228a98(s32 arg0) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];

    func_ov051_02228af8();
    if (func_020aa570(arg0 + 0x94) != 0) {
        func_020aa758(sp10, arg0 + 0x94);
        func_02002008(spC, 1);
        func_020a7f1c(&data_021ec7a8, sp10, 9, 2, spC, 0);
        func_020aa800(sp10);
        func_02001970(sp8, 0x999);
        func_020aaa38(arg0 + 0x94, sp8);
    }
}
