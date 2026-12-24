/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov154_02235c2c();            /* extern */

void func_ov154_02235bbc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x464) = 0x14;
    M2C_FIELD(arg0, s8 *, 0x465) = (s8) M2C_FIELD((arg0 + arg1), s8 *, 0x448);
    M2C_FIELD(arg0, s8 *, 0x466) = 0;
    func_ov154_02235c2c(arg0, M2C_FIELD(arg0, s8 *, 0x465));
}
