/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212fe7c();                    /* extern */
M2C_UNK func_02134d50();                         /* extern */
s32 func_02134d74();                             /* extern */
extern s32 data_ov001_0221d964;

void func_ov001_02215808(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02134d74(1);
    if (arg0 != 0) {
        func_0212fe7c(data_ov001_0221d964, arg0);
        func_02134d50(temp_r4);
    }
}
