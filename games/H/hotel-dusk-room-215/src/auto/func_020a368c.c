#include "m2c.h"

s32 func_02007904();
s32 func_02097350();
void func_02084988();
void func_0204dcec();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_021046b8;

void func_020a368c(void) {
    s32 var_r4;

    *(s32 *) 0x04000444 = 0;
    var_r4              = func_02007904(&data_020fda08);
    if (func_02097350(&data_021046b8) != 0) {
        var_r4 = 1 - var_r4;
    }
    if ((var_r4 != 0) && (var_r4 != 1)) {

    } else {
        func_02084988(&data_020fe578, 1, 1, -0x1000, -0x1000, 0x1000, -0x800, 0xCCD, 0x1F, 0x28, 0, (s32) (-0x1000U >> 0x11),
                      0);
        func_02084988(&data_020fe578, 1, 1, -0x1000, 0x800, 0x1000, 0x1000, 0xCCD, 0x1F, 0x28, 0, 0x7FFF, 0);
    }
    func_0204dcec(&data_020ff87c);
    *(s32 *) 0x04000448 = 1;
}
