/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f3b8();                         /* extern */
extern M2C_UNK data_0205ea64;

void *func_020393a8(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205ea64;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0201f3b8(M2C_FIELD(arg0, s32 *, 0x1C));
        temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0x18));
    }
    return arg0;
}
