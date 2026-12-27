#include "m2c.h"

M2C_UNK func_020c98b8(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_02195c40;

void *func_020c9158(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02195c40;
    temp_r0                        = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_020c98b8(arg0);
    func_020ca164(arg0);
    return arg0;
}
