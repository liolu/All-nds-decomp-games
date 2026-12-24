/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2488();                       /* extern */
M2C_UNK func_020a257c();                   /* extern */
M2C_UNK func_020a26f4();                   /* extern */
M2C_UNK func_020a2a74();                   /* extern */
M2C_UNK func_020ac2c0();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov055_02227928();                      /* extern */
M2C_UNK func_ov055_02228024();              /* extern */
M2C_UNK func_ov055_0222871c();                   /* extern */
M2C_UNK func_ov055_0222a458();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov055_02227f94(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r4;
    s32 var_r5;

    func_020af454();
    func_ov055_0222871c(arg0);
    var_r5 = 0;
    do {
        func_ov055_02228024(arg0 + 0x1C, var_r5);
        func_ov055_02227928();
        var_r5 += 1;
    } while (var_r5 < 6);
    func_020ac2c0(&sp8, &data_021ec67c);
    temp_r4 = func_020a2488(&sp8);
    func_020a2a74(&sp8);
    if (temp_r4 != 0) {
        func_020ac2c0(&sp4, &data_021ec67c);
        func_020a26f4(&sp4);
        func_020a2a74(&sp4);
        func_020ac2c0(&sp0, &data_021ec67c);
        func_020a257c(&sp0);
        func_020a2a74(&sp0);
    }
    func_ov055_0222a458(arg0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
}
