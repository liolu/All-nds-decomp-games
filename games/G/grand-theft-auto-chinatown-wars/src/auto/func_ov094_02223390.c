/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov094_02223390(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020bceb8(sp8, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp8);
    func_02016c68(sp8);
    func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
    func_020a6b2c(sp0, arg0 + 0x30);
    func_020a7514(arg0 + 0x1C, sp0);
    func_020a6bcc(sp0);
    func_020acb28(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x1C, 1);
}
