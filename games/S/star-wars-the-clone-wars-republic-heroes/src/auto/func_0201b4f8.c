/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068104();                    /* extern */
M2C_UNK func_0206ab7c();                  /* extern */
M2C_UNK func_0207c84c();                  /* extern */
extern M2C_UNK data_020a3690;
extern M2C_UNK data_020acd90;
extern s32 data_020c3860;

M2C_UNK **func_0201b4f8(M2C_UNK **arg0) {
    s32 temp_r0;

    *arg0                               = &data_020a3690;
    temp_r0                             = M2C_FIELD(&data_020acd90, s32 *, 0) - 1;
    M2C_FIELD(&data_020acd90, s32 *, 0) = temp_r0;
    if (temp_r0 == 0) {
        func_02068104(data_020c3860, M2C_FIELD(&data_020acd90, s32 *, 0x1C));
    }
    func_0207c84c(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
