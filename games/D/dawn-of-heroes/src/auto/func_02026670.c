/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202625c();                             /* extern */
s32 func_020264e4();                             /* extern */
M2C_UNK func_ov002_020eb5b8(); /* extern */
extern s32 data_020a78dc;

void func_02026670(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;

    temp_r4 = func_0202625c();
    temp_r6 = func_0202625c(arg0);
    temp_r7 = func_020264e4(arg0);
    func_ov002_020eb5b8(data_020a78dc, temp_r4, temp_r6, temp_r7, func_020264e4(arg0));
}
