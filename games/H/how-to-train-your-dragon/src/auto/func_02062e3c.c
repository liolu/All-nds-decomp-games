/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();              /* extern */

void func_02062e3c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_020481e4(arg0 + 8, arg1 + 8);
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) M2C_FIELD(arg1, u8 *, 0x14);
}
