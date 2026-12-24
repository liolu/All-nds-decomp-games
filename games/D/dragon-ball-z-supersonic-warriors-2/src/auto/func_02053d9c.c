/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200baac(M2C_UNK, void *, s32, M2C_UNK); /* extern */
s32 func_0200bb14(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_02053d2c;

void func_02053d9c(void *arg0) {
    void *temp_r4;

    temp_r4                      = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r4, s16 *, 2) = 0;
    func_0200baac(0, temp_r4 + 4 + (M2C_FIELD(temp_r4, u16 *, 0) * 8), func_0200bb14(0, 3), 8);
    M2C_FIELD(temp_r4, u16 *, 0) = (u16) (M2C_FIELD(temp_r4, u16 *, 0) + 1);
    if ((u32) M2C_FIELD(temp_r4, u16 *, 0) >= 0x20U) {
        M2C_FIELD(temp_r4, u16 *, 0)      = 0x1EU;
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02053d2c;
    }
}
