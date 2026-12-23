/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020089e4();                            /* extern */
M2C_UNK func_0203e0ec();                            /* extern */
s32 func_0203e1a8();                                /* extern */
s32 func_0203f350();                             /* extern */
extern s32 data_021a57a8;
extern s32 data_021a5824;

void func_02009bcc(void) {
    s32 temp_r4;

    temp_r4 = func_0203e1a8();
    if ((func_0203f350() == 0) || (data_021a57a8 = data_021a5824, func_0203e0ec(), (func_0203f350(temp_r4) == 0))) {
        func_020089e4();
    }
}
