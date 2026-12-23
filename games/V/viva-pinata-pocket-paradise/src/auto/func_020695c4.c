/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200dfbc();                         /* extern */

void func_020695c4(void *arg0) {
    void *temp_r4;

    temp_r4                         = M2C_FIELD(arg0, void **, 0x3C);
    M2C_FIELD(temp_r4, s32 *, 0x14) = 3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 8)(arg0, 1);
    M2C_FIELD(temp_r4, s8 *, 0x7D) = 0;
    func_0200dfbc(6);
    func_0200dfbc(0x27);
}
