/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0204870c();                         /* extern */
M2C_UNK func_020c0c98();    /* extern */
extern s32 data_0210980c;
extern s32 data_02109810;
extern M2C_UNK func_0205b8cc;

s32 func_0205d190(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1       = data_0210980c - 1;
    data_0210980c = temp_r1;
    if (temp_r1 == 0) {
        temp_r4       = data_02109810;
        data_02109810 = 0;
        if (temp_r4 != 0) {
            func_020c0c98(temp_r4 + 4, 2, 4, &func_0205b8cc);
            func_0204870c(temp_r4);
            func_02008784(temp_r4);
        }
    }
    return arg0;
}
