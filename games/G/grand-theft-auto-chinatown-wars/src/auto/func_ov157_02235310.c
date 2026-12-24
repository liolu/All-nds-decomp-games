/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200837c();               /* extern */
M2C_UNK func_02053864();                            /* extern */
extern s32 data_027e06f8;

void func_ov157_02235310(void *arg0) {
    func_02053864();
    if (M2C_FIELD(arg0, s32 *, 0x14C) != 0) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 6;
        func_0200837c(data_027e06f8 + 0xEAC, 4, 0);
    }
}
