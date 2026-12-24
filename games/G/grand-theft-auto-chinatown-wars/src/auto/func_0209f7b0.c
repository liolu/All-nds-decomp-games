/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020534cc();          /* extern */

void func_0209f7b0(void *arg0) {
    M2C_UNK sp0;
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x24) = 6;
    M2C_FIELD(arg0, s32 *, 0x20) = 6;
    func_020534cc(&sp0, M2C_FIELD(arg0, void ***, 0x64));
    temp_r0 = M2C_FIELD(arg0, void ***, 0x64);
    M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32, s16), 0xC)(temp_r0, 0x104, M2C_FIELD(&sp0, s16 *, 2));
}
