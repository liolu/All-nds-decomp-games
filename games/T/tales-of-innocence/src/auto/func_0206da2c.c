/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_02011fc8();                      /* extern */
M2C_UNK func_0206c410();                      /* extern */
extern M2C_UNK data_020a44e0;

void *func_0206da2c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a44e0;
    func_02011b48();
    func_0201171c(func_02011b50(), M2C_FIELD(arg0, s32 *, 4));
    func_02011fc8(arg0);
    func_0206c410(arg0);
    return arg0;
}
