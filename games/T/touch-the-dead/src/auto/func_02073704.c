/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_02072f0c();               /* extern */
M2C_UNK func_0207364c();  /* extern */
M2C_UNK *func_020737a4();    /* extern */
extern M2C_UNK data_0209f2f8;

M2C_UNK *func_02073704(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 *var_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 8);
    if (1 & M2C_FIELD(temp_r0, u8 *, 6)) {
        var_r1 = NULL;
    } else {
        var_r1 = func_02072f0c(temp_r0, 0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x54));
    }
    if (var_r1 == NULL) {
        return &data_0209f2f8;
    }
    if (*var_r1 == 6) {
        func_0207364c(arg0, var_r1, arg1, arg2);
        return M2C_FIELD(arg0, M2C_UNK **, 8);
    }
    return func_020737a4(arg0, var_r1, arg2, arg3);
}
