#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020079fc();          /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_0206521c();                            /* extern */
M2C_UNK func_0207ef78();          /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aafc();          /* extern */
M2C_UNK func_0208dd4c(); /* extern */
M2C_UNK func_0208de04(); /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_020bc008();                   /* extern */
M2C_UNK func_020bee3c(); /* extern */
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;
extern M2C_UNK data_02104738;
extern M2C_UNK data_021077c0;

s32 func_ov017_021fd124(s32 arg0) {
    s32 sp8[4];

    func_0206521c();
    func_02026eb4(arg0 + 0xC);
    func_020893b4(arg0 + 0x2DC, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020265f8(arg0 + 0xC, -1);
    func_0208dd4c(&data_021077c0, 0x12, 1);
    func_0208de04(&data_021077c0, 0x12, 1);
    func_0207ef78(&data_020fdd98, 8);
    func_01ff98f8(arg0 + 0xC450);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    if (func_02097358(&data_02104738) != 0) {
        func_020bc008(sp8);
        func_020bee3c(0x04001020, sp8, 0, 0, 0, 0);
        func_020bee3c(0x04001030, sp8, 0, 0, 0, 0);
    }
    return 1;
}
