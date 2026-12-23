/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_02011fc8();                      /* extern */
M2C_UNK func_0206c410();                      /* extern */
extern M2C_UNK data_0207ffb8;

void *func_0201204c(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207ffb8;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r5 != 0) {
            func_02011b48();
            func_0201171c(func_02011b50(), temp_r5);
        }
    }
    func_02011fc8(arg0);
    func_0206c410(arg0);
    return arg0;
}
