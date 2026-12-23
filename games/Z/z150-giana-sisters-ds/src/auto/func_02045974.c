/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02017100();              /* extern */
M2C_UNK func_020188f4();                            /* extern */
M2C_UNK func_020396ec();                         /* extern */
M2C_UNK func_02039730();                         /* extern */
M2C_UNK func_02047dd0();                         /* extern */
extern M2C_UNK data_0205fb0a;

void func_02045974(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_02047dd0(temp_r4);
        func_020396ec(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02017100(&data_0205fb0a, 3);
        func_020188f4();
        func_02039730(M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
