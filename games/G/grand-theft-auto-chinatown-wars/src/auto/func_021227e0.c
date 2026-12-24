/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212266c();                 /* extern */
M2C_UNK func_02122764();                      /* extern */
M2C_UNK func_021227b8();                      /* extern */

void func_021227e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0212266c(arg0, 0);
        func_02122764(arg0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
            func_021227b8(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s32, s32), 0x44)(arg0, 2, 0, M2C_FIELD(arg0, s32 *, 0x48));
        }
    }
}
