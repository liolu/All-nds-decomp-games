#include "m2c.h"

void func_02083c54();
s32 func_02083420(void *, s32, s16);
void func_0208a46c();
s32 func_0208a3e8();
void func_020079f4();
void func_02007944();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_02101b44;

s32 func_02019070(void) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02083c54(&data_020fe578, 6, (s16) var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 4);
    func_0208a46c(&data_02101b44, 0, 1);
    func_0208a3e8(&data_02101b44, 0, 0);
    func_020079f4(&data_020fda08);
    func_02007944(&data_020fda08);
    return 1;
}
