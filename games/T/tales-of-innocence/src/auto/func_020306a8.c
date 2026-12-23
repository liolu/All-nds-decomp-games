/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
extern M2C_UNK data_02091560;

void *func_020306a8(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02091560;
    temp_r5                        = M2C_FIELD(arg0, s32 *, 0x654);
    if (temp_r5 != 0) {
        func_02011b48();
        func_0201171c(func_02011b50(), temp_r5);
        M2C_FIELD(arg0, s32 *, 0x654) = 0;
    }
    return arg0;
}
