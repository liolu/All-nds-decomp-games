#include "m2c.h"

s32 func_0202abf8();
s32 func_02040724();
void func_0202ae80();
extern M2C_UNK data_021bca48;

s32 func_02050748(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02040724(&data_021bca48, func_0202abf8(arg0, 0));
    if (temp_r0 == 0) {
        func_0202ae80(arg0, 0);
        return 0;
    }
    M2C_FIELD(temp_r0, s8 *, 0x34) = (s8) ((u8) func_0202abf8(arg0, 1) & 0x1F);
    func_0202ae80(arg0, 1);
    return 1;
}
