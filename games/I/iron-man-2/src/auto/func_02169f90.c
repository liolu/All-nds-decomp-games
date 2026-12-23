/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02169ad0();                         /* extern */
s32 func_0216a018();                             /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */
extern M2C_UNK data_021b6210;

void func_02169f90(s32 arg0) {
    s32 temp_r7;
    void *temp_r4;

    temp_r7 = func_0216ae64();
    temp_r4 = M2C_FIELD(&data_021b6210, void **, 4);
loop_1:
    if (func_0216a018(arg0) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x84) = arg0;
        func_02169ad0(arg0);
        M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
        goto loop_1;
    }
    func_0216ae78(temp_r7);
}
