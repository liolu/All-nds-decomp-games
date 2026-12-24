/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();           /* extern */
M2C_UNK func_ov038_0222113c();      /* extern */
s32 func_ov038_022211b0();                          /* extern */
M2C_UNK func_ov038_022211e0();                /* extern */
M2C_UNK func_ov038_022215c4();                      /* extern */
extern M2C_UNK data_021de1d8;

void func_ov038_022210f8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
        M2C_FIELD(arg0, u8 *, 0x49) = 1U;
        func_ov038_0222113c(arg0, 0, 0);
        func_ov038_022211e0(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = func_ov038_022211b0();
        func_ov038_022211e0(arg0);
        func_ov038_022215c4();
        func_02022ad8(&data_021de1d8, arg0 + 0x58);
    }
}
