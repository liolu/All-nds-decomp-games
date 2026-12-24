/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                 /* extern */
M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_021e1a3c;

void func_020b42dc(void *arg0, s8 arg1, void *arg2, void *arg3) {
    M2C_FIELD(arg0, s8 *, 0x51) = arg1;
    func_01ff8090(arg0, M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
    func_01ff8090(arg0 + 8, M2C_FIELD(arg3, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg3, s32 *, 4);
    func_020515b8(&data_021e1a3c, 0x2B, 0, 0, 0, 0);
}
