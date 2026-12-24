/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffa87c();
void func_01ffdab0();
s32 func_01ffa838();
void func_01ffda90();
extern M2C_UNK data_021def20;

void func_01ffd52c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;

    if (func_01ffa87c(&data_021def20, arg2, arg3) == 0) {
        func_01ffdab0(arg0);
        return;
    }
    temp_r1 = M2C_FIELD((void *) func_01ffa838(&data_021def20, arg2, arg3), s32 *, 0x78);
    if (temp_r1 == 0) {
        func_01ffdab0(arg0);
        return;
    }
    func_01ffda90(arg0, temp_r1);
}
