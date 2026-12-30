#include "m2c.h"

void func_02089a44();
s32 func_020078ec();
void func_0201cd0c();
void func_0201cbf4();
s32 func_02097358();
void func_0201ce88();
void func_0201ce40();
void func_020078f8();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02104738;

void func_0201cb20(void *arg0) {
    s16 var_r4;

    func_02089a44(arg0 + 0xC);
    if ((M2C_FIELD(arg0, s16 *, 4) != 0xD) && ((s32) M2C_FIELD(arg0, s16 *, 4) >= 5)) {
        if (func_020078ec(&data_020fdf08) == 1) {
            func_0201cd0c(arg0);
        } else {
            func_0201cbf4(arg0);
        }
    } else if ((s32) M2C_FIELD(arg0, s16 *, 4) <= 5) {
        var_r4 = (func_02097358(&data_02104738) == 0) ? 1 : 0;
        if (func_020078ec(&data_020fdf08) == var_r4) {
            func_0201ce88(arg0);
        } else {
            func_0201ce40(arg0);
        }
    }
    func_020078f8(&data_020fdf08);
}
