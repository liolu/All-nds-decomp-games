/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200db2c();                        /* extern */
s32 func_0200dbac();               /* extern */
M2C_UNK func_02037744();                         /* extern */
extern s32 data_020f53d0;

s32 func_02038110(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x18);
    if (temp_r2 > (u32) M2C_FIELD(arg0, u32 *, 0x1C)) {
        M2C_FIELD(arg0, u32 *, 0x1C) = temp_r2;
    }
    temp_r0 = func_0200dbac(M2C_FIELD(arg0, s32 *, 0x20), arg1, 4);
    if (temp_r0 == 0) {
        func_02037744(data_020f53d0);
    }
    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (temp_r4 - func_0200db2c(M2C_FIELD(arg0, s32 *, 0x20), 4));
    return temp_r0;
}
