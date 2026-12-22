/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020aa448();                    /* extern */
s32 func_020aab48();                                /* extern */
extern M2C_UNK data_020fe6e0;

void *func_02041778(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe6e0;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r4 != 0) {
        func_020aa448(func_020aab48(), temp_r4);
    }
    func_0205da90(arg0);
    return arg0;
}
