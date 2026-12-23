/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011700();                        /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_02011fac();                            /* extern */
extern M2C_UNK data_020a44e0;

void *func_0206d9e0(void *arg0, s32 arg1) {
    func_02011fac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a44e0;
    func_02011b48();
    M2C_FIELD(arg0, s32 *, 4) = func_02011700(func_02011b50(), arg1);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return arg0;
}
