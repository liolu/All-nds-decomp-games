/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b8494();    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov107_022276c8(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    func_020abcc4(sp4, &data_021ec67c);
    temp_r4 = func_020a2a14(sp4, arg0 + 0x1C);
    func_02016c74(sp4);
    if (temp_r4 != 0) {
        func_02002008(sp0, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x21, sp0);
    }
}
