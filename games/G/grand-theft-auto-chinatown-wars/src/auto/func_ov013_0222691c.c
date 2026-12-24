/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                    /* extern */

void func_ov013_0222691c(void *arg0, s32 arg1, s32 arg2) {
    func_02016cbc(arg0 + 0x850);
    func_02016cbc(arg0 + 0x858, arg2);
    M2C_FIELD(arg0, s32 *, 0x820) = 0;
    M2C_FIELD(arg0, s32 *, 0x824) = 0;
    M2C_FIELD(arg0, s8 *, 0x829)  = 0;
    M2C_FIELD(arg0, s8 *, 0x828)  = 0;
    M2C_FIELD(arg0, s8 *, 0x82A)  = 0;
}
