/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fe34();                   /* extern */
M2C_UNK func_02136a60();                            /* extern */
M2C_UNK func_02136e14();               /* extern */
extern s32 data_ov001_0221d964;

void func_ov001_02215750(s32 arg0) {
    s32 temp_r0;

    func_02136e14(arg0, 0, 0x40000);
    temp_r0             = func_0212fe34(arg0, 0x40000, 0);
    data_ov001_0221d964 = temp_r0;
    if (temp_r0 == 0) {
        func_02136a60();
    }
}
