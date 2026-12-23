/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
s32 func_0204c760();                                /* extern */
M2C_UNK func_0204c790();          /* extern */
extern s32 data_020cbd20;

void func_0204c880(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    if (func_0204c760() != 0) {
        func_0204c790(data_020cbd20 + 0xC4, 0, arg0, 0);
    }
    func_0203fff4(temp_r4);
}
