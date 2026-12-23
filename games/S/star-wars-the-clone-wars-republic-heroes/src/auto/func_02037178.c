/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02038040();                         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
extern M2C_UNK data_020a5ad4;

void *func_02037178(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5ad4;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r5 != 0) {
        func_02038040(temp_r5);
        func_0206ab7c(temp_r5);
    }
    return arg0;
}
