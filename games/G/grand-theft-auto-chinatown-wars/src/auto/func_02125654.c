/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02125698();                                /* extern */
M2C_UNK func_0212570c();                    /* extern */
M2C_UNK func_02126ac4();                         /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02136e14();               /* extern */
extern void *data_02170a10;

s32 func_02125654(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = func_02125698();
    temp_r7 = func_021366d4();
    temp_r0 = M2C_FIELD(data_02170a10, s32 (**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_02136e14(temp_r0, 0, temp_r4);
        func_0212570c(temp_r0, arg0);
        func_02126ac4(temp_r0);
    }
    func_021366e8(temp_r7);
    return temp_r0;
}
