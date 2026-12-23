/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_020581dc();                      /* extern */
M2C_UNK func_020a66b8();                         /* extern */
extern M2C_UNK data_02120890;

void *func_020a7738(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02120890;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    if (temp_r4 != 0) {
        func_020a66b8(temp_r4);
        func_0200871c(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4_2 != 0) {
        func_020a66b8(temp_r4_2);
        func_0200871c(temp_r4_2);
    }
    func_020581dc(arg0 + 4);
    return arg0;
}
