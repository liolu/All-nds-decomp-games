/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201a6b8();                              /* extern */
M2C_UNK func_02102910();              /* extern */
M2C_UNK func_0213506c(); /* extern */
extern M2C_UNK data_02154c40;
extern M2C_UNK data_0215a124;

void func_0201c9a8(void *arg0) {
    s32 sp0[8];
    s32 temp_r0;
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        temp_r0 = M2C_FIELD(func_0201a6b8(), s32 *, 0x14);
        var_r1  = 1;
        if ((temp_r0 != 7) && (temp_r0 != 3)) {
            var_r1 = 0;
        }
        if (var_r1 == 0) {
            func_0213506c(sp0, &data_0215a124, &data_02154c40);
            func_02102910(sp0, 2);
        }
    }
}
