/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_ov099_02226a14();   /* extern */
s32 func_ov099_02226ad8();                 /* extern */
extern M2C_UNK data_ov099_02228c20;

void func_ov099_022269f0(s32 arg0) {
    s32 sp0[3];

    func_02001ff8(sp0, arg0);
    func_ov099_02226a14(func_ov099_02226ad8(&data_ov099_02228c20), sp0, 0);
}
