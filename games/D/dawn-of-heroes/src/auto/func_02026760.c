/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202625c();                                /* extern */
s32 func_020264d0();                             /* extern */
M2C_UNK func_ov002_020eb558();         /* extern */
extern s32 data_020a78dc;

void func_02026760(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0202625c();
    func_ov002_020eb558(data_020a78dc, temp_r4, func_020264d0(arg0));
}
