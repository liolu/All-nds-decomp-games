/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa7f0();         /* extern */
s32 func_01ffa838();               /* extern */
M2C_UNK func_020205a4();      /* extern */
M2C_UNK func_020214d8();                 /* extern */
M2C_UNK func_02028748();           /* extern */
extern M2C_UNK data_021de734;
extern M2C_UNK data_021def20;

void func_02021678(void *arg0) {
    M2C_UNK sp0;

    func_020214d8(arg0, 0);
    func_02028748(&data_021de734, arg0);
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_01ffa7f0(&sp0, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
        func_020205a4(func_01ffa838(&data_021def20, M2C_FIELD(&sp0, u8 *, 1), M2C_FIELD(&sp0, u8 *, 0)), &sp0, arg0);
    }
}
