/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();           /* extern */
M2C_UNK func_ov076_0222136c();      /* extern */
s32 func_ov076_022213e0();                          /* extern */
M2C_UNK func_ov076_02221410();                /* extern */
M2C_UNK func_ov076_0222178c();                      /* extern */
extern M2C_UNK data_021de1d8;

void func_ov076_02221328(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
        M2C_FIELD(arg0, u8 *, 0x49) = 1U;
        func_ov076_0222136c(arg0, 0, 0);
        func_ov076_02221410(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = func_ov076_022213e0();
        func_ov076_02221410(arg0);
        func_ov076_0222178c();
        func_02022ad8(&data_021de1d8, arg0 + 0x58);
    }
}
