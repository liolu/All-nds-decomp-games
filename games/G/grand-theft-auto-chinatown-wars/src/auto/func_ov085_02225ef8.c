/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020b44e8();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020be32c();                   /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov085_02222098();   /* extern */
M2C_UNK func_ov085_02225fe8();        /* extern */
M2C_UNK func_ov085_02226040();                   /* extern */
M2C_UNK func_ov085_022260f4();                   /* extern */
M2C_UNK func_ov085_022261b8();                      /* extern */
M2C_UNK func_ov085_02226268();              /* extern */
M2C_UNK func_ov085_02226270();                   /* extern */
M2C_UNK func_ov085_022262bc();                   /* extern */
M2C_UNK func_ov085_022262dc();                   /* extern */
M2C_UNK func_ov085_02226370();                   /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov000_02219fc8;

void func_ov085_02225ef8(s32 arg0, s32 arg1) {
    s32 var_r4;

    func_020a8454(&data_021ec7a8);
    func_ov085_02225fe8(&data_ov000_02217fe0, 0);
    func_020ad9d0(&data_021ec67c, 6);
    func_ov085_02226040(arg0 + 0x3A0);
    func_ov085_022260f4(arg0 + 0x468);
    var_r4 = 0;
    do {
        func_ov085_02226268(arg0 + 0x720, var_r4);
        func_ov085_022261b8();
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov085_02226270(arg0 + 0xF20);
    func_ov085_022262bc(arg0 + 0x11C);
    func_ov085_022262dc(arg0 + 0x1458);
    func_ov085_02226370(arg0 + 0x11C);
    if (arg1 == 0) {
        func_ov085_02222098(&data_ov000_02219fc8, 0xC, 0);
    }
    func_020b44e8(&data_021ebfe8, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020be32c(&data_021ebfe9);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
}
