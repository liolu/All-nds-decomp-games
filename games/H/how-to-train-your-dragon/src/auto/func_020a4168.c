/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();              /* extern */

void func_020a4168(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_020481e4(arg0 + 4, arg1 + 4);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    func_020481e4(arg0 + 0x18, arg1 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, u8 *, 0x28)  = (u8) M2C_FIELD(arg1, u8 *, 0x28);
    M2C_FIELD(arg0, u8 *, 0x29)  = (u8) M2C_FIELD(arg1, u8 *, 0x29);
}
