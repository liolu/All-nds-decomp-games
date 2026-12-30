#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02007aa8();          /* extern */
M2C_UNK func_0200a52c(); /* extern */
M2C_UNK func_0200b174();                   /* extern */
M2C_UNK func_02027570();             /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_02028264();                      /* extern */
M2C_UNK func_02065b84();                      /* extern */
M2C_UNK func_02084c34();     /* extern */
M2C_UNK func_02085468(); /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bc08();          /* extern */
M2C_UNK func_0208cd2c();                      /* extern */
M2C_UNK func_ov011_02200218();                /* extern */
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;

s32 func_ov011_02200a58(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_02027e70(arg0 + 0xC);
    func_ov011_02200218(arg0);
    func_0208a778(arg0 + 0x9B8, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 1, 0, 1, 1);
    func_02084c34(&data_02101a58, 1, 0);
    func_02085468(&data_02101a58, 1, 1, 1, 1);
    func_02084c34(&data_02101a58, 1, 1);
    func_02085468(&data_02101a58, 1, 2, 1, 1);
    func_02084c34(&data_02101a58, 1, 2);
    func_02027570(arg0 + 0xC, -1);
    var_r9 = 0xA;
    do {
        func_02085468(&data_02101a58, 6, var_r9, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 < 0x17);
    func_0208cd2c(arg0 + 0x930);
    func_0208cd2c(arg0 + 0x950);
    func_0208cd2c(arg0 + 0x970);
    func_02028264(arg0 + 0xC);
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_01ff98f8(arg0 + 0xB34);
    func_0208bc08(&data_02105024, 1);
    if ((M2C_FIELD(arg0, u8 *, 0xC54) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xC50), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200b174(&data_02100d0c);
    func_0200a52c(&data_02101140, (s16) M2C_FIELD(arg0, s32 *, 0xC48), 0, 1, 0x2A);
    return 1;
}
