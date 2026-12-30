#include "m2c.h"

s32 func_020078ec();                       /* extern */
M2C_UNK func_020078f8();                   /* extern */
M2C_UNK func_0204de9c();          /* extern */
M2C_UNK func_0204e16c();                   /* extern */
s32 func_02097358();                       /* extern */
M2C_UNK func_ov042_021fdb90();               /* extern */
M2C_UNK func_ov042_021fe2ac();               /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02104738;

void func_ov042_021fda8c(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_020078ec(&data_020fdf08);
    if (func_02097358(&data_02104738) != 0) {
        var_r4 = 1 - var_r4;
    }
    switch (var_r4) {                               /* irregular */
        case 0:
            func_ov042_021fdb90(arg0);
            break;
        case 1:
            func_ov042_021fe2ac(arg0);
            break;
    }
    func_0204de9c(&data_020ffd7c, 0);
    func_0204e16c(&data_020ffd7c);
    func_020078f8(&data_020fdf08);
}
