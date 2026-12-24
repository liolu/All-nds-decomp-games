/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02131e20();                             /* extern */
s32 func_02132030();                             /* extern */
M2C_UNK func_02132050();                    /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

void func_021324bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_021366d4();
        temp_r4 = func_02131e20(arg1);
        if (arg0 == func_02132030(arg2)) {
            func_02132050(arg2, 0);
        }
        func_02131e20(temp_r4);
        func_021366e8(temp_r7);
    }
}
