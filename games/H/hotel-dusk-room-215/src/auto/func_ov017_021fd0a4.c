#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02007a14();          /* extern */
M2C_UNK func_02026518();                /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_02064d68();                            /* extern */
M2C_UNK func_0207eb28();          /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a3f4();          /* extern */
M2C_UNK func_0208dc80(); /* extern */
M2C_UNK func_0208dd38(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_020bbd1c();                   /* extern */
M2C_UNK func_020beb50(); /* extern */
extern M2C_UNK data_020fd898;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;

s32 func_ov017_021fd0a4(s32 arg0) {
    s32 sp8[4];

    func_02064d68();
    func_02026dd4(arg0 + 0xC);
    func_02088f64(arg0 + 0x2DC, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02026518(arg0 + 0xC, -1);
    func_0208dc80(&data_02107740, 0x12, 1);
    func_0208dd38(&data_02107740, 0x12, 1);
    func_0207eb28(&data_020fd898, 8);
    func_01ff98f8(arg0 + 0xC450);
    func_02007944(&data_020fda08);
    func_0208a028(&data_02101b44, 0);
    func_0208a028(&data_02101b44, 1);
    func_0208a3f4(&data_02101b44, 1);
    if (func_02097350(&data_021046b8) != 0) {
        func_020bbd1c(sp8);
        func_020beb50(0x04001020, sp8, 0, 0, 0, 0);
        func_020beb50(0x04001030, sp8, 0, 0, 0, 0);
    }
    return 1;
}
