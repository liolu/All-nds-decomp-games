/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202625c();                             /* extern */
M2C_UNK func_ov002_020eb360();    /* extern */
extern s32 data_020a78dc;

void func_020262ac(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_0202625c();
    temp_r6 = func_0202625c(arg0);
    func_ov002_020eb360(data_020a78dc, temp_r4, temp_r6, func_0202625c(arg0));
}
