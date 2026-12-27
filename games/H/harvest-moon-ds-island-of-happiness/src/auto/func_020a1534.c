#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_020a1764();                      /* extern */
extern M2C_UNK data_020d9cf8;

void *func_020a1534(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d9cf8;
    temp_r1                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 4)    = NULL;
    }
    func_020a1764(arg0);
    func_0203c898(arg0);
    return arg0;
}
