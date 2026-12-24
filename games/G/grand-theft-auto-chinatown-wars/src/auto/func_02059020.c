/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007760();              /* extern */
s32 func_02007b80();                  /* extern */
s32 func_02053838();                        /* extern */
s32 func_02056074();                             /* extern */
M2C_UNK func_0205905c();          /* extern */
extern M2C_UNK data_027e0118;

void func_02059020(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_02053838(arg2, 0);
    temp_r0 = func_02007b80(&data_027e0118, func_02056074(arg2));
    func_02007760(&data_027e0118, temp_r0);
    func_0205905c(arg0, arg1, temp_r0, temp_r6);
}
