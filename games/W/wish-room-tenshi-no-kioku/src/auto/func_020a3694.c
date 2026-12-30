#include "m2c.h"

s32 func_020078ec();
s32 func_02097358();
void func_02084dd8();
void func_0204e16c();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02104738;

void func_020a3694(void) {
    s32 var_r4;

    *(s32 *) 0x04000444 = 0;
    var_r4              = func_020078ec(&data_020fdf08);
    if (func_02097358(&data_02104738) != 0) {
        var_r4 = 1 - var_r4;
    }
    if ((var_r4 != 0) && (var_r4 != 1)) {

    } else {
        func_02084dd8(&data_020fea78, 1, 1, -0x1000, -0x1000, 0x1000, -0x800, 0xCCD, 0x1F, 0x28, 0, (s32) (-0x1000U >> 0x11),
                      0);
        func_02084dd8(&data_020fea78, 1, 1, -0x1000, 0x800, 0x1000, 0x1000, 0xCCD, 0x1F, 0x28, 0, 0x7FFF, 0);
    }
    func_0204e16c(&data_020ffd7c);
    *(s32 *) 0x04000448 = 1;
}
