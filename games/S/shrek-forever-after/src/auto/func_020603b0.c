/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02060280();              /* extern */
extern M2C_UNK data_02111a10;

void func_020603b0(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    u16 temp_r1;

    func_02060280(arg1, &data_02111a10);
    M2C_FIELD(&sp0, u16 *, 2) = 0U;
    temp_r1                   = M2C_FIELD(&sp0, u16 *, 2);
    M2C_FIELD(&sp0, u16 *, 0) = temp_r1;
    M2C_FIELD(arg0, u16 *, 0) = temp_r1;
    M2C_FIELD(arg0, u16 *, 2) = temp_r1;
    M2C_FIELD(arg0, u16 *, 4) = temp_r1;
}
