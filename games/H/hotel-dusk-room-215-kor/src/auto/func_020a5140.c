#include "m2c.h"

s32 func_020078dc();
s32 func_02098c64();
void func_020856a8();
void func_0204e5e8();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02104afc;

void func_020a5140(void) {
    s32 var_r4;

    *(s32 *) 0x04000444 = 0;
    var_r4              = func_020078dc(&data_020fde48);
    if (func_02098c64(&data_02104afc) != 0) {
        var_r4 = 1 - var_r4;
    }
    if ((var_r4 != 0) && (var_r4 != 1)) {

    } else {
        func_020856a8(&data_020fe9bc, 1, 1, -0x1000, -0x1000, 0x1000, -0x800, 0xCCD, 0x1F, 0x28, 0, (s32) (-0x1000U >> 0x11),
                      0);
        func_020856a8(&data_020fe9bc, 1, 1, -0x1000, 0x800, 0x1000, 0x1000, 0xCCD, 0x1F, 0x28, 0, 0x7FFF, 0);
    }
    func_0204e5e8(&data_020ffcc0);
    *(s32 *) 0x04000448 = 1;
}
