/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
s32 func_021419f0();                                /* extern */
M2C_UNK func_02141a20();          /* extern */
extern s32 data_021fcbc0;

void func_02141b10(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if (func_021419f0() != 0) {
        func_02141a20(data_021fcbc0 + 0xC4, 0, arg0, 0);
    }
    func_021366e8(temp_r4);
}
