#include "m2c.h"

void func_02089a44();
s32 func_02097358();
s32 func_020078ec();
void func_0200dfdc();
void func_0200de7c();
void func_020078f8();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02104738;

void func_0200dac4(void *arg0) {
    s16 var_r4;

    func_02089a44(arg0 + 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x182) != 0) {
        var_r4 = (func_02097358(&data_02104738) == 0) ? 1 : 0;
        if (func_020078ec(&data_020fdf08) == var_r4) {
            func_0200dfdc(arg0);
        } else {
            func_0200de7c(arg0);
        }
    }
    func_020078f8(&data_020fdf08);
}
