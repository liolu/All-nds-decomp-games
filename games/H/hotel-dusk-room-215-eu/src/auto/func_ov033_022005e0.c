#include "m2c.h"

M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02007aa8();          /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_02065b84();                         /* extern */
M2C_UNK func_02082fe4();          /* extern */
M2C_UNK func_02083bc4();          /* extern */
M2C_UNK func_02084c34();     /* extern */
M2C_UNK func_02085468(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bc08();          /* extern */
M2C_UNK func_ov033_02200138();                   /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_ov033_022005e0(s32 arg0) {
    s32 var_r8;

    func_02027e70(arg0 + 0xC);
    func_ov033_02200138(arg0);
    func_0208a778(arg0 + 0x59C, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    var_r8 = 0;
    do {
        func_02085468(&data_02101a58, 6, var_r8, 1, 1);
        func_02084c34(&data_02101a58, 6, (s16) var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0xC);
    func_02027570(arg0 + 0xC, -1);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_02065b84(arg0);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    return 1;
}
