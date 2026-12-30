#include "m2c.h"

s32 func_02007998();
s32 func_02098d00();
void func_0208619c();
void func_0204e954();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02107b98;

void func_020a51d0(void) {
    s32 var_r4;

    *(s32 *) 0x04000444 = 0;
    var_r4              = func_02007998(&data_02100ee8);
    if (func_02098d00(&data_02107b98) != 0) {
        var_r4 = 1 - var_r4;
    }
    if ((var_r4 != 0) && (var_r4 != 1)) {

    } else {
        func_0208619c(&data_02101a58, 1, 1, -0x1000, -0x1000, 0x1000, -0x800, 0xCCD, 0x1F, 0x28, 0, (s32) (-0x1000U >> 0x11),
                      0);
        func_0208619c(&data_02101a58, 1, 1, -0x1000, 0x800, 0x1000, 0x1000, 0xCCD, 0x1F, 0x28, 0, 0x7FFF, 0);
    }
    func_0204e954(&data_02102d5c);
    *(s32 *) 0x04000448 = 1;
}
