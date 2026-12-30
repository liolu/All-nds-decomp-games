#include "m2c.h"

void func_02089a44();
s32 func_02097358();
s32 func_020078ec();
void func_0201959c();
void func_020194c8();
void func_020078f8();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02104738;

void func_02019418(void *arg0) {
    s16 var_r4;

    if (M2C_FIELD(arg0, s16 *, 4) == 5) {
        return;
    }
    func_02089a44(arg0 + 8);
    if (M2C_FIELD(arg0, u8 *, 0x33C) != 0) {
        var_r4 = (func_02097358(&data_02104738) == 0) ? 1 : 0;
        if (func_020078ec(&data_020fdf08) == var_r4) {
            func_0201959c(arg0);
        } else {
            func_020194c8(arg0);
        }
    }
    func_020078f8(&data_020fdf08);
}
