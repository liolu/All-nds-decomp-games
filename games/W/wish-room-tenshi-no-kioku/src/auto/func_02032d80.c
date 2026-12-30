#include "m2c.h"

s32 func_0200983c();                       /* extern */
s32 func_02032e58();                          /* extern */
s32 func_02033128();                          /* extern */
s32 func_02033248();                          /* extern */
s32 func_02033250();                          /* extern */
M2C_UNK func_0209b0a4();          /* extern */
s32 func_020b3e8c();                       /* extern */
extern s32 data_020fdbd8;
extern s32 data_020fdbc8;
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fddfc;
extern M2C_UNK data_020fe2d4;

void func_02032d80(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        var_r4 = 0;
    }
    if (func_0200983c(&data_020fdd5a) == 0) {
        var_r4                      = 1;
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
    }
    if (var_r4 != 0) {
        var_r4 = func_02033128(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033248(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02032e58(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033250(arg0);
    }
    if (func_020b3e8c(&data_020fe2d4) != -1) {
        return;
    }
    if (var_r4 == 0) {
        return;
    }
    func_0209b0a4(&data_020fddfc, 1);
    func_0200983c(&data_020fdd5a);
    data_020fdbd8 = data_020fdbc8;
}
