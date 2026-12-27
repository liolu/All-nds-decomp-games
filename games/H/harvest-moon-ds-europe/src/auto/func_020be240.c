#include "m2c.h"

M2C_UNK func_020be9dc(void *);                      /* extern */
extern M2C_UNK data_0218ab08;

void *func_020be240(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218ab08;
    temp_r0                        = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_020be9dc(arg0);
    return arg0;
}
