/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8744();                         /* extern */
s32 func_ov090_02221f0c();      /* extern */
M2C_UNK func_ov090_02221f24(); /* extern */
s32 func_ov090_02222efc();                       /* extern */
M2C_UNK func_ov090_022230e0();                   /* extern */

void func_ov090_02222d48(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    func_020af454();
    func_02016c80(arg0 + 0x12C);
    if (func_ov090_02222efc(arg0) != 0) {
        func_020a6cf8(sp14, arg0 + 0x1C);
        func_020a6cf8(sp8, arg0 + 0xB0);
        func_ov090_02221f24(sp4, sp14, sp8);
        func_02001970(sp0, 0xC000);
        if (func_ov090_02221f0c(sp4, sp0) != 0) {
            func_020b8744(arg0 + 0xB0);
        }
    }
    func_ov090_022230e0(arg0);
}
