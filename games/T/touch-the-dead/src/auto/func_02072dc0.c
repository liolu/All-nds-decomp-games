/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020728b0();                   /* extern */
extern M2C_UNK data_0209f2f8;

M2C_UNK *func_02072dc0(void *arg0, s32 arg1) {
    void *var_r0;

    if ((arg1 >= 1) && (arg1 <= (s32) M2C_FIELD(arg0, s32 *, 0x1C))) {
        return M2C_FIELD(arg0, s32 *, 0xC) + ((arg1 - 1) * 8);
    }
    var_r0 = func_020728b0(arg0, arg1);
loop_4:
    if ((M2C_FIELD(var_r0, s32 *, 0) == 3) && (M2C_FIELD(var_r0, s32 *, 4) == arg1)) {
        return var_r0 + 8;
    }
    var_r0 = M2C_FIELD(var_r0, void **, 0x10);
    if (var_r0 == NULL) {
        return &data_0209f2f8;
    }
    goto loop_4;
}
