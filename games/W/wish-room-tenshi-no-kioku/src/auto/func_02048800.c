#include "m2c.h"

s32 func_020078ec();                       /* extern */
M2C_UNK func_020078f8();                   /* extern */
M2C_UNK func_02048a44();                      /* extern */
M2C_UNK func_0204de9c();          /* extern */
M2C_UNK func_0204e16c();                   /* extern */
s32 func_02097358();                       /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02104738;

void func_02048800(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4 = func_020078ec(&data_020fdf08);
    if ((M2C_FIELD(arg0, s16 *, 0x1c8) == 4) && (func_02097358(&data_02104738) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0204de9c(&data_020ffd7c, var_r1);
    func_0204e16c(&data_020ffd7c);
    if ((temp_r4 == 1) && (M2C_FIELD(arg0, s16 *, 0x1be) != 0)) {
        func_02048a44(arg0);
    }
    func_020078f8(&data_020fdf08);
}
