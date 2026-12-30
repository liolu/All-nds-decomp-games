#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02007aa8();          /* extern */
M2C_UNK func_02027570();             /* extern */
M2C_UNK func_02027e70();                         /* extern */
s32 func_02027f2c();                          /* extern */
M2C_UNK func_02065b84();                      /* extern */
void func_02084c34(void *, s32, s16);     /* extern */
void func_02085468(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bc08();          /* extern */
M2C_UNK func_0209bc04();         /* extern */
M2C_UNK func_ov013_0220019c();                /* extern */
M2C_UNK func_ov013_022002e0();                /* extern */
M2C_UNK func_ov013_02204cc0();                /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_ov013_02205434;

s32 func_ov013_02200524(void *arg0) {
    s32 var_r8;
    s32 var_r5;

    func_02027e70(arg0 + 0xC);
    func_ov013_0220019c(arg0);
    func_0208a778(arg0 + 0x57C, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02027570(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0x11; var_r8++) {
        func_02085468(&data_02101a58, 6, var_r8, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r8);
    }
    func_ov013_022002e0(arg0);
    func_02065b84(arg0);
    func_01ff98f8(arg0 + 0x34C);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    if ((M2C_FIELD(arg0, u8 *, 0x6D8) == 0) && (func_02027f2c(arg0 + 0xC) == 0)) {
        func_ov013_02204cc0(arg0);
    }
    for (var_r5 = 0; var_r5 < 0xB; var_r5++) {
        func_0209bc04(&data_ov013_02205434, var_r5,
                      ((struct {
                          u8 p[0x6DA];
                          s16 v[1];
                      } *) (arg0))
                          ->v[var_r5]);
    }
    return 1;
}
