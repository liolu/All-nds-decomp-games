/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013c0();                   /* extern */
s32 func_02094738();                   /* extern */
M2C_UNK func_02095354();                            /* extern */
extern M2C_UNK data_0209b0cc;

s32 func_02051228(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02094738(0, M2C_FIELD(arg0, s32 *, 8), arg1);
    if ((temp_r0 == 0) && (arg2 != 0)) {
        return 0;
    }
    if (temp_r0 == 0) {
        func_020013c0(&data_0209b0cc);
    }
    if (temp_r0 == 0) {
        func_02095354();
    }
    return temp_r0;
}
