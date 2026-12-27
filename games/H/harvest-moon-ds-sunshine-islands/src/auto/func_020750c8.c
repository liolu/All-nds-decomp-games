#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0207535c();    /* extern */
M2C_UNK func_020753b8();                            /* extern */
extern M2C_UNK data_020c3760;

void *func_020750c8(void *arg0) {
    s8 temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3760;
    temp_r2                        = M2C_FIELD(arg0, s8 *, 0x12);
    switch (temp_r2) {                              /* irregular */
        case -1:
            break;
        case 0:
            func_0207535c(arg0, 1, 1);
            break;
        case 1:
            func_020753b8();
            break;
    }
    func_02029180(arg0);
    return arg0;
}
