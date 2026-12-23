/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020264e4();                             /* extern */
M2C_UNK func_ov002_020ebd88();    /* extern */
extern s32 data_020a78dc;

void func_020265fc(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_020264e4();
    temp_r6 = func_020264e4(arg0);
    func_ov002_020ebd88(data_020a78dc, temp_r4, temp_r6, func_020264e4(arg0));
}
