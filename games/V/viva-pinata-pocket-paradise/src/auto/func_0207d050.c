/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207d04c();                            /* extern */
extern M2C_UNK data_020b93c0;

void func_0207d050(void *arg0) {
    s32 var_r0;

    func_0207d04c();
    if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
        var_r0 = M2C_FIELD(&data_020b93c0, s32 *, 0);
    } else {
        var_r0 = M2C_FIELD(&data_020b93c0, s32 *, 4);
    }
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) var_r0;
}
