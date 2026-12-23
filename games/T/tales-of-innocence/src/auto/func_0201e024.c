/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b8c();                                /* extern */
M2C_UNK func_02014744();                 /* extern */
extern s32 data_02101ed4;

s32 func_0201e024(void *arg0, s32 arg1) {
    data_02101ed4                = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    func_02011b48();
    func_02014744(func_02011b8c(), arg0);
    return 0;
}
