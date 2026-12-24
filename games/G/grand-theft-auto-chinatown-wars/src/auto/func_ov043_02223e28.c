/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a1650();              /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020c00b4(); /* extern */
s32 func_ov043_02223e6c();                          /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov043_02223e28(void *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    if (func_ov043_02223e6c() != 0) {
        func_020a1650(sp0, arg1);
        func_02001ff8(sp8, arg0 + 0x19C);
        func_020c00b4(&data_021ebfe9, sp0, sp8, M2C_FIELD(arg0, s32 *, 0x1A8));
        func_020a17c8(sp0);
    }
}
